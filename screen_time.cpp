#include <iostream>
#include <ctime>
#include <chrono>

using namespace std;
using namespace std::chrono;

int main() {
    // set start and end times
    time_t start_time = time(0);
    time_t end_time = start_time + 86400; //86400 seconds = 1 day

    int screen_time = 0; // initialize screen time to 0

    // loop until end time is reached
    while (time(0) < end_time) {
        // get current time
        system_clock::time_point current_time = system_clock::now();

        // get duration of current second
        milliseconds ms = duration_cast<milliseconds>(current_time.time_since_epoch());
        int current_millis = ms.count() % 1000;

        // increment screen time if current millisecond is less than 500
        if (current_millis < 500) {
            screen_time++;
        }
    }

    cout << "Daily screen time: " << screen_time << " seconds" << endl;

    return 0;
}

