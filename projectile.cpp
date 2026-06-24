#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    // 1. Inputs (Your JEE Constants)
    double v = 50.0;           // Initial velocity m/s
    double angle = 45.0;       // Launch angle in degrees
    double g = 9.81;           // Gravity
    double dt = 0.01;          // Time step (10ms) - This is the "secret sauce"

    // 2. Convert Angle to Radians (C++ uses radians)
    double rad = angle * M_PI / 180.0;

    // 3. Initial Components (From your paper!)
    double vx = v * cos(rad);
    double vy = v * sin(rad);
    double x = 0.0;
    double y = 0.0;
    double t = 0.0;

    cout << fixed << setprecision(2);
    cout << "Time\tX\tY" << endl;

    // 4. The Simulation Loop
    while (y >= 0) {  // Your "Stop" condition from the paper!
        cout << t << "\t" << x << "\t" << y << endl;

        // The "Physics Engine" logic
        x = x + (vx * dt);          // Horizontal move
        vy = vy - (g * dt);         // Gravity affects velocity
        y = y + (vy * dt);          // Vertical move
        
        t = t + dt;                 // Advance time
    }

    cout << "--- Hit Ground ---" << endl;
    return 0;
}
