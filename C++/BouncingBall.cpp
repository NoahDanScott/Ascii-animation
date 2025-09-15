#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <vector>

using namespace std;

void Floor();
void Ball();
void Squash();

int main() {
    system("clear");

    int j = 0;
   // while (j < 7)
  //  {
        string Y = "";

        for (int i = 0; i < 5; i++) {
            cout << Y << flush;
            Ball();
            Y = Y + "\n";
            this_thread::sleep_for(chrono::milliseconds(500));
            system("clear");
        }
        j++;
  //  }
    
    cin.get();
    
    return 0;
}

void Floor() {

    for (int i = 0; i < 49; i++){
        cout << '_' << "";
    };

}

void Ball() {
    vector<string> ball;
    
    ball.push_back(
        " .-. \n"
        "(   )\n"
        " '-' "
    );

    for (string output : ball) {
        cout << output << "";
    }
}

void Squash() {

    vector<string> bounce;

    bounce.push_back(
        " .-.  \n"
        "(   ) \n"
        "'---'"
    );

    for (string x : bounce) {
        cout << x << "";    
    }
}