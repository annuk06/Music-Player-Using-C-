#include <iostream>
#include <windows.h>
#include <stack>
#include <string>
using namespace std;

const char *songs[] = {"sample-1s.wav", "sample-2s.wav", "sample-3s.wav"};
const int songCount = sizeof(songs) / sizeof(songs[0]);

stack<string> undoStack;
stack<string> redoStack;
string currentSong = "";

void playMusic(const string &filename) {
    cout << "\nPlaying: " << filename << "\n";
    if (!PlaySoundA(filename.c_str(), NULL, SND_FILENAME | SND_ASYNC)) {
        cout << "Error: Could not play sound.\n";
    } else {
        currentSong = filename;
        cout << "Music is playing in the background...\n";
    }
}

void stopMusic() {
    PlaySoundA(NULL, NULL, 0);
    cout << "\nMusic stopped.\n";
    currentSong = "";
}

void showHomepage() {
    system("cls");  // clear screen
    cout << "\n\n==============================================\n";
    cout << "        VIBE WITH ANNU KUMARI MUSIC APP    \n";
    cout << "==============================================\n";
    cout << "Developed by: Annu Kumari (MCA6/A, CU)\n";
    cout << "Where rhythm meets code — Enjoy your vibe!\n";
    cout << "==============================================\n";
    cout << "\nPress ENTER to continue...";
    cin.ignore();
}

void undoAction() {
    if (undoStack.empty()) {
        cout << "\nNothing to undo.\n";
        return;
    }

    string lastAction = undoStack.top();
    undoStack.pop();
    redoStack.push(lastAction);

    if (lastAction.rfind("PLAY:", 0) == 0) {
        stopMusic();
        cout << "Undo: stopped last played song.\n";
    } else if (lastAction == "STOP") {
        if (!redoStack.empty()) {
            string redoAction = redoStack.top();
            if (redoAction.rfind("PLAY:", 0) == 0) {
                string songToReplay = redoAction.substr(5);
                playMusic(songToReplay);
                cout << "Undo: resumed last stopped song.\n";
            }
        }
    }
}

void redoAction() {
    if (redoStack.empty()) {
        cout << "\nNothing to redo.\n";
        return;
    }

    string action = redoStack.top();
    redoStack.pop();
    undoStack.push(action);

    if (action.rfind("PLAY:", 0) == 0) {
        playMusic(action.substr(5));
        cout << "Redo: replayed the song.\n";
    } else if (action == "STOP") {
        stopMusic();
        cout << "Redo: stopped the music again.\n";
    }
}

void showMenu() {
    int choice;
    do {
        cout << "\n\n=========== MAIN MENU ===========\n";
        cout << "1. Play Music from List\n";
        cout << "2. Stop Music\n";
        cout << "3. Enter Custom Music Filename\n";
        cout << "4. Undo Last Action\n";
        cout << "5. Redo Last Action\n";
        cout << "6. Exit\n";
        cout << "=================================\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: {
            cout << "\nChoose a song:\n";
            for (int i = 0; i < songCount; ++i)
                cout << i + 1 << ". " << songs[i] << "\n";
            int songChoice;
            cout << "Enter song number: ";
            cin >> songChoice;
            cin.ignore();
            if (songChoice >= 1 && songChoice <= songCount) {
                playMusic(songs[songChoice - 1]);
                undoStack.push("PLAY:" + string(songs[songChoice - 1]));
                while (!redoStack.empty()) redoStack.pop();
            } else {
                cout << "Invalid choice!\n";
            }
            break;
        }

        case 2:
            stopMusic();
            undoStack.push("STOP");
            while (!redoStack.empty()) redoStack.pop();
            break;

        case 3: {
            string filename;
            cout << "\nEnter .wav filename: ";
            getline(cin, filename);
            playMusic(filename);
            undoStack.push("PLAY:" + filename);
            while (!redoStack.empty()) redoStack.pop();
            break;
        }

        case 4:
            undoAction();
            break;

        case 5:
            redoAction();
            break;

        case 6:
            cout << "\nThanks for vibing with Annu’s Music App! \n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 6);
}

int main() {
    showHomepage();
    showMenu();
    return 0;
}
