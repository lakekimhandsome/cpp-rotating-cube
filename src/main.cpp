#include <iostream>
#include <thread>
#include <chrono>

using namespace std;
using namespace this_thread;
using namespace chrono;

int main() {
    for (int i = 0; i < 100; i++) {
        // 커서 홈 이동
        cout << "\033[H";
        cout << "Cube Test" << i << endl;
        sleep_for(milliseconds(100));
    }
    return 0;
}