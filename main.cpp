#include "Dictionary.h"
#include <iostream>

using namespace std;

int main()
{
    

    Dictionary myDict;
    myDict.Init(); 

    int choice;
    string word;

    do {
        cout << "\n--- menu dictionaries---" << endl;
        cout << "1. add word (Read)" << endl;
        cout << "2. dictionary search (Search)" << endl;
        cout << "3. show all (Display)" << endl;
        cout << "4. get status line (toString)" << endl;
        cout << "5. clean/Reinitialize (Init)" << endl;
        cout << "0. exit" << endl;
        cout << "your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: myDict.Read(); break;
        case 2:
            cout << "English word: "; cin >> word;
            cout << "Translation: " << myDict.Search(word) << endl;
            break;
        case 3: myDict.Display(); break;
        case 4: cout << "condition: " << myDict.toString() << endl; break;
        case 5:
            myDict.Cleanup(); 
            myDict.Init();
            cout << "the dictionary has been reinitialized." << endl;
            break;
        }
    } while (choice != 0);

    myDict.Cleanup(); 
    return 0;
}
