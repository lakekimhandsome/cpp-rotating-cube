#include <vector>
#include <string>

using namespace std;

class ScreenBuffer {
    public:
        int width;
        int height;
        vector<string> buffer;
        ScreenBuffer(int width, int height) {
            this->width = width;
            this->height = height;
        }
        void screen(int width, int height) {

        }
};