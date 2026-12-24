#include <cmath>
#include <iostream>
#include <limits>

// Normalized low-energy motor model for offline numerical exercises only.
double step(double speed, double duty, double dt) {
    return speed + dt * (duty - speed) / 0.2;
}

double command(double reading, bool valid) {
    if (!valid || !std::isfinite(reading)) return 0.0;
    return std::fmax(0.0, std::fmin(1.0, 0.5 + 0.5 * (0.5 - reading)));
}

int main() {
    const double dt = 0.01;
    double speed = 0;
    for (int k = 0; k < 100; ++k) {
        const double u = command(speed, true);
        speed = step(speed, u, dt);
        if (!std::isfinite(speed) || u < 0 || u > 1) return 1;
    }
    const double before = speed;
    double invalid = std::numeric_limits<double>::quiet_NaN();
    if (command(invalid, true) != 0 || command(speed, false) != 0) return 2;
    for (int k = 0; k < 20; ++k) speed = step(speed, command(invalid, false), dt);
    if (!(speed >= 0 && speed < before)) return 3;
    std::cout << "Simulated sensor fault: normalized speed "
              << before << " -> " << speed << '\n';
    return 0;
}
