#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<char> times;
    char equipe = 'A';
    for (int i = 0; i < 16; ++i) {
        times.push(equipe++);
    }

    int gols1, gols2;
    for (int i = 0; i < 15; ++i) {
        char time1 = times.front(); times.pop();
        char time2 = times.front(); times.pop();
        
        cin >> gols1 >> gols2;
        times.push(gols1 > gols2 ? time1 : time2);
    }
    
    cout << times.front() << endl;
    return 0;
}