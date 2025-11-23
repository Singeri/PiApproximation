#include <iostream>
#include <cmath>
#include <iomanip>
#include <chrono>


double approximatePi(int n) {

    double sum = 0;
    int sign = 1;
    for (int k = 0; k < n; k++) {
        sum += sign * (1.0 / (2 * k + 1));
        sign *= -1;
    }
    return 4 * sum;
}
int main() {
    const double PI = 3.14159265358979323846;
    char choice;

    do {
        int n;
        std::cout << "Enter the number of iterations: ";
        std::cin >> n;

        if (n <= 0) {
            std::cout << "please enter a positive number of iterations." << std::endl;
            continue;
        }

        auto start = std::chrono::high_resolution_clock::now();
        double piApprox = approximatePi(n);
        auto end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double> elapsed = end - start;

        std::cout << std::fixed << std::setprecision(10);
        std::cout << "Approximation:" << piApprox << std::endl;
        std::cout << "Error:" << std::abs(piApprox - PI) << std::endl;
        std::cout << "Time taken: " << elapsed.count() << " seconds" << std::endl;
    

        std::cout << "Approximation progress: " << std::endl;
        for (int i = 1; i <= n; i *= 10) {
            std::cout << 1 << " terms: " << approximatePi(i) << " | error: " << std::abs(approximatePi(i) - PI) << std::endl;

        }

        std::cout << "\nDo you want to try again? (y/n): ";
        std::cin >> choice;


    } while (choice == 'y' || choice == 'Y');


    std::cout << "Task." << std::endl;
}
