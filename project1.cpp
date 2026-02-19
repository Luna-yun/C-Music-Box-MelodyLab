#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <map>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <time.h>
using namespace std;

void playPianoSound(int frequency, int duration) {
    Beep(frequency, duration);
}

void playSong(const vector<int>& notes, const vector<int>& durations) {
    for (int i = 0; i < notes.size()-1; ++i) {
        playPianoSound(notes[i], durations[i]);
        Sleep(durations[i]);
    }
}

const vector<int> jingleBellsNotes = {
    329, 329, 329, 0, 329, 329, 329, 0, 329, 392, 261, 293, 329, 0, 349, 349, 349, 0, 329, 329, 329, 0,
    293, 293, 293,329, 293, 392, 0,329, 329, 329, 0, 329, 329, 329, 0, 329, 392, 261, 293, 329, 0, 349, 349, 349, 0, 329, 329, 329, 0,
    392,349,329,293,261,
};

const vector<int> jingleBellsDurations = {
    200, 200, 300, 100, 200, 200, 300, 100, 200, 200, 200, 200, 300, 100, 200, 200, 200, 100, 200, 200,
    200, 100, 200,200, 200, 200, 200, 300, 100, 200, 200, 300, 100, 200, 200, 300, 100, 200, 200, 200, 200, 300, 100, 200, 200, 300,
    200, 200, 300, 100, 200, 200, 200, 200, 300,200,
};

const vector<int> phoeNotes ={329,329,329,261,329,329,261,329,329,349,329,293,293,293,293,493,293,293,493,392,349,329,293,261};
const vector<int> phoeDurations={200,200,200,200,200,200,300,200,200,200,200,300,200,200,200,200,200,200,300,200,200,200,200,200};

const vector<int> bNotes ={261,293,329,261,261,293,329,261,329,349,392,329,349,392,392,440,392,349,329,261,392,440,392,349,329,261,261,392,261,261,392,261};
const vector<int> bDurations={200,200,200,200,200,200,200,200,200,200,300,200,200,300,200,200,200,200,200,200,200,200,200,200,200,200,100,100,200,100,100,200};

const vector<int> moeNotes ={261,392,261,329,293,329,261,329,329,329,329,349,329,293,392,392,392,392,392,349,329,293,261,};
const vector<int> moeDurations = {300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300,300};

const vector<int> twinkleNotes ={261,261,392,392,440,440,392,349,349,329,329,293,293,261,392,392,349,349,329,329,293,392,392,349,349,329,329,293,261,261,392,392,440,440,392,349,349,329,329,293,293,261};
const vector<int> twinkleDurations ={300,300,300,300,300,300,300,300,300,300,300,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400};

const vector<int> rainGoNotes ={392,329,392,392,329,392,392,329,440,392,392,329,349,349,293,293,349,349,293,392,349,329,293,329,261,261};
const vector<int> rainGoDurations={400,400,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400};

const vector<int> abcdNotes ={261,261,392,392,440,440,392,349,349,329,329,293,293,261,392,392,349,329,329,293,392,392,349,329,329,293,261,261,392,392,440,440,392,349,349,329,329,293,293,261};
const vector<int> abcdDurations={300,300,300,300,300,300,400,300,300,300,300,300,300,400,300,300,400,300,300,400,300,300,400,300,300,400,300,300,300,300,300,300,400,300,300,300,300,300,300,400};

void displayJingleBellsKeys() {
    cout << "Keyboard Keys for 'Jingle Bells' Song:\n";
    cout << "-------------------------------------\n";
    cout << "d d    d d d     d d g    a" << endl;
    cout << "s d    f f f     d d d    s" << endl;
    cout << "d d    d g a     s d f    f" << endl;
    cout << "f d    d d g     f d s    a" << endl;
    cout << "s s    d s g     d d d    d" << endl;
}

void displaytwinklerKeys(){
    cout << "Keyboard Keys for 'Twinkle' Song:\n";
    cout << "---------------------------------------\n";
    cout << "a a    g g    h h   g"<<endl;
    cout << "f f    d d    s s   a    "<<endl;
    cout << "g g    f f    d d   s    "<<endl;
    cout << "g g    s    " << endl;
    cout << "g g    f f    d d   s  " <<endl;
    cout << "a a    g g    h h   g    " <<endl;
    cout << "f f    d d    s s   a    " <<endl;
}

void displayrainGoKeys() {
    cout << "Keyboard Keys for 'Rain Go' Song:\n";
    cout << "-------------------------------------\n";
    cout << "g d g g g" << endl;
    cout << "g g d h g" << endl;
    cout << "g d f f f" << endl;
    cout << "s f f f g" << endl;
    cout << "f d f d a a" << endl;
}

void displayabcdKeys(){
    cout << "Keyboard Keys for 'ABCD' Song:\n";
    cout << "-------------------------------------\n";
    cout << "a a    g g    h h   g    "<<endl;
    cout << "f f    d d    s s   a  "  <<endl;
    cout << "g g    f    "<<endl;
    cout << "d d    s    "<<endl;
    cout << "g g    f    "<<endl;
    cout << "d d    s    "<<endl;
    cout << "a a    g g    h h    g    "<<endl;
    cout << "f f    d d    s s    a    "<<endl;
}

void displayphoeKeys() {
    cout << "Keyboard Keys for 'A Phoe Gyi O' Song:\n";
    cout << "-------------------------------------\n";
    cout << "d d    d a d    d a d    " << endl;
    cout << "d f    d s s    s s j    " << endl;
    cout << "s s    j g f    d s a    " << endl;
}

void displaybKeys() {
    cout << "Keyboard Keys for 'bNotes' Song:\n";
    cout << "-------------------------------------\n";
    cout << "a s    d a    a s    d a    " << endl;
    cout << "d f    g f    f g    g h   " << endl;
    cout << "g f    d a    g h    g f    " << endl;
    cout << "d a    a g    a a    g a    " << endl;
}

void displayMoeKeys(){
    cout << "Keyboard Keys for 'Moe' Song:\n";
    cout << "-------------------------------------\n";
    cout << "a g    a a    d s    d a    "<<endl;
    cout << "d d    d d    f d    s    "<<endl;
    cout << "g g    g g    g f    d s     a    "<<endl;
}

void listeningChallenge(const vector<int>& notes, const vector<int>& durations) {
    cout << "Listening Challenge - Listen to the notes and repeat them:\n";
    int score = 0;
    const int C4 = 261;
    const int Db4 = 277;
    const int D4 = 293;
    const int Eb4 = 311;
    const int E4 = 329;
    const int F4 = 349;
    const int Gb4 = 370;
    const int G4 = 392;
    const int Ab4 = 415;
    const int A4 = 440;
    const int Bb4 = 466;
    const int B4 = 493;
    const int C5 = 523;

    map<char, int> pianoNotes = {
        {'a', C4}, {'w', Db4}, {'s', D4}, {'e', Eb4}, {'d', E4}, {'f', F4}, {'t', Gb4},
        {'g', G4}, {'y', Ab4}, {'h', A4}, {'u', Bb4}, {'j', B4}, {'k', C5} // Add 'k' for C5
    };

    for (int i = 0; i < notes.size(); ++i) {
        playPianoSound(notes[i], durations[i]);
        Sleep(durations[i] + 100);

        char key = _getch();
        int frequency = pianoNotes[key];
        if (frequency == notes[i]) {
            cout << "Correct!\n";
            ++score;
        } else {
            cout << "Wrong! The correct note was: " << notes[i] << endl;
        }
    }

    cout << "Listening Challenge Completed!\n";
    cout << "Your Score: " << score << " out of " << notes.size() << endl;
}

int main() {

    const int C4 = 261;
    const int Db4 = 277;
    const int D4 = 293;
    const int Eb4 = 311;
    const int E4 = 329;
    const int F4 = 349;
    const int Gb4 = 370;
    const int G4 = 392;
    const int Ab4 = 415;
    const int A4 = 440;
    const int Bb4 = 466;
    const int B4 = 493;
    const int C5 = 523;

    map<char, int> pianoNotes = {
        {'a', C4}, {'w', Db4}, {'s', D4}, {'e', Eb4}, {'d', E4}, {'f', F4}, {'t', Gb4},
        {'g', G4}, {'y', Ab4}, {'h', A4}, {'u', Bb4}, {'j', B4}, {'k', C5} // Add 'k' for C5
    };

    bool sharpFlag = false;
    bool showJingleBellsKeys = false;
    bool showPhoeKeys = false;
    bool showSongList = false;

    cout << "\t\t\t\t\t\tWelcome to the Simple Piano!\n\n";
    cout << "Press the following keys to play piano notes:\n\n";
    cout << "A - C4\tW - Db4\tS - D4\tE - Eb4\tD - E4\tF - F4\tT - Gb4\n";
    cout << "G - G4\tY - Ab4\tH - A4\tU - Bb4\tJ - B4\tK - C5\n\n";
    cout << "Press P to view song list.\n";
    cout << "Press m to memory testing\n";
    cout << "Press 'Q' to quit.\n";
    cout << "\n\n\n\n\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
    cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
    cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";

    srand(static_cast<unsigned>(std::time(0)));
     while (true) {
        char key = _getch();

        if (key == 'q' || key == 'Q')
            break;


            else if(key=='b'||key=='B'){
                    system("cls");
              cout << "\t\t\t\t\t\t Welcome to the Simple Piano!\n\n";
    cout << "Press the following keys to play piano notes:\n";
    cout << "A - C4\tW - Db4\tS - D4\tE - Eb4\tD - E4\tF - F4\tT - Gb4\n\n";
    cout << "G - G4\tY - Ab4\tH - A4\tU - Bb4\tJ - B4\tK - C5\n";
    cout << "Press P to view song list.\n";
    cout << "Press m to memory testing\n";
    cout << "Press 'Q' to quit.\n";
    cout << "\n\n\n\n\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
    cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
    cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|       |       |       |       |       |       |       |       |\n";
    cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
    cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";

            }

        else if(key=='m' || key== 'M'){

            system("cls");
            char c;
            cout<<"\t\t\t\t\t\t!!!!!MEMORY TESTING WORLD!!!!!\n"<<endl;
            cout<<"If you what to listen random notes,press R or r"<<endl;
            cout<<"Any key for memory testing with our songs"<<endl;
            cout<<"Please enter a character O or o for random notes of our songs' notes::";
            cin>>c;

             if (c == 'R' || c == 'r') {
        char ask;
        do {
            cout << "\n\t\t\t\t\t\t!!!MEMORY TESTING!!!\n" << endl;
            int s;
            cout << "Enter the number of nodes you want to listen: ";

            while (!(cin >> s) || s <= 0) {
                cout << "Invalid input. Please enter a positive number: ";
                cin.clear();

                // Clear the input buffer manually
                while (cin.get() != '\n') {
                    continue;
                }
            }

            vector<int> tNotes, dur;

            srand(time(NULL));

            vector<int> arrayNum = {261, 277, 293, 311, 329, 349, 370, 392, 415, 440, 466, 493, 523};
            for (int i = 0; i < s; i++) {
                int RanIndex = rand() % arrayNum.size();
                tNotes.push_back(arrayNum[RanIndex]);
                dur.push_back(200);
            }
                    playSong(tNotes,dur);
                    listeningChallenge(tNotes,dur);
                    cout<<"Do you want to again, y/Y for yes and another key for No: ";
                    cin>>ask;
                    }while(ask=='y'||ask=='Y');
                    cout<<"Press B/b to go back to the main page or\n Press M/m to restart the memory test: ";
                    char key = _getch();}

           else if(c=='o'||c=='O') {
                char a;
                char cc;
                cout<<"..........Choose number you what to listen for your memory testing.........."<<endl<<endl;
                cout<<"1.Jingle Bells"<<endl;
                cout<<"2.A Phoe Gyi O"<<endl;
                cout<<"3.Yaung Sone Ball Lone"<<endl;
                cout<<"4.Moe"<<endl;
                cout<<"5.Twinkle Twinkle"<<endl;
                cout<<"6.Rain Rain Go Away"<<endl;
                cout<<"7.ABCD"<<endl;

                do{
                do{
                    cout<<"please enter 1 to 7: ";
                    cin>>a;

                }while(a<49||a>55);
                    switch(a){

                        case 49:playSong(jingleBellsNotes,jingleBellsDurations);listeningChallenge(jingleBellsNotes,jingleBellsDurations);
                        break;
                        case 50:playSong(phoeNotes,phoeDurations);listeningChallenge(phoeNotes,phoeDurations);
                        break;
                        case 51:playSong(bNotes,bDurations);listeningChallenge(bNotes,bDurations);
                        break;
                        case 52:playSong(moeNotes,moeDurations);listeningChallenge(moeNotes,moeDurations);
                        break;
                        case 53:playSong(twinkleNotes,twinkleDurations);listeningChallenge(twinkleNotes,twinkleDurations);
                        break;
                        case 54:playSong(rainGoNotes,rainGoDurations);listeningChallenge(rainGoNotes,rainGoDurations);
                        break;
                        case 55:playSong(abcdNotes,abcdDurations);listeningChallenge(abcdNotes,abcdDurations);
                        break;

                    }
                    cout<<"Do you want to choose again"<<endl;
                    cout<<"If you want to again,press y or Y ,another key for No"<<endl;
                    cin>>cc;

                }while(cc=='y'||cc=='Y');
 cout<<"Press B/b to go back to the main page or\n Press M/m to restart the memory test: ";
                    char key = _getch();
            }
        }

         else if (key == 'P' || key == 'p') {

            showSongList = !showSongList;

             system("cls");
            if (showSongList) {
                cout<<"Press S to view available songs.\n";
                cout << "Press B or b to go back main page.\n";
                key=_getch();
            }

            if(key=='s'||key=='S'){
                system("cls");
                int play;

                cout << "Press '1' to play 'Jingle Bells' song.\n";
                cout << "Press '2' to play 'A Phoe Gyi O' song.\n";
                cout << "Press '3' to play 'Yaung Sone Ball Lone' song.\n";
                cout << "Press '4' to play 'Moe' song.\n";
                cout << "Press '5' to play 'Twinkle' song.\n";
                cout << "Press '6' to play 'Rain Go' song.\n";
                cout << "Press '7' to play 'ABCD' song.\n";
                cin>>play;

                 if (play==1) {

            system("cls");

            cout << "\r";
            displayJingleBellsKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
            cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(jingleBellsNotes, jingleBellsDurations);
        }

        else if (play==2) {

             system("cls");
            displayphoeKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
           cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(phoeNotes, phoeDurations);
        }

        else if (play==3) {

             system("cls");
            displaybKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
           cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(bNotes, bDurations);
        }

        else if (play==4) {

             system("cls");
            displayMoeKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
           cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(moeNotes, moeDurations);
        }

        else if (play==5) {

             system("cls");
            displaytwinklerKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
            cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(twinkleNotes, twinkleDurations);
        }

        else if (play==6) {

             system("cls");
            displayrainGoKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
           cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(rainGoNotes, rainGoDurations);
        }

        else if (play==7) {

             system("cls");
            displayabcdKeys();
            cout << "\n\n\n\n\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       | .     |\n";
            cout << "| 1  |  | 2  |  | 3     | 4  |  | 5  |  | 6  |  | 7     | 1     |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    | W|    | E|       |    | T|    | Y|    | U|       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |  |    |  |       |    |  |    |  |    |  |       |       |\n";
            cout << "|    |__|    |__|       |    |__|    |__|    |__|       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|       |       |       |       |       |       |       |       |\n";
            cout << "|   A   |   S   |   D   |   F   |   G   |   H   |   J   |   K   |\n";
            cout << "|_______|_______|_______|_______|_______|_______|_______|_______|\n";
           cout << "Press P to playlist.\n";
            cout<<"Press B to main page.\n";
            cout<<"Press M to memory testing.\n";
            Sleep(1000);

            playSong(abcdNotes, abcdDurations);
        }
            }

            auto it = pianoNotes.find(key);
            if (it != pianoNotes.end()) {
                int frequency = it->second;
                if (sharpFlag) {

                    playPianoSound(frequency, 500);
                } else {

                    playPianoSound(frequency, 500);
                }

                sharpFlag = false;

        }
    }

    else {

            auto it = pianoNotes.find(key);
            if (it != pianoNotes.end()) {
                int frequency = it->second;
                if (sharpFlag) {

                    playPianoSound(frequency, 500);
                } else {

                    playPianoSound(frequency, 500);
                }

                sharpFlag = false;
            }
        }

       }

    return 0;
}


