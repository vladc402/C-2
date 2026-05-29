#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

// =============== ЗАВДАННЯ З ПРАКТИЧНОЇ РОБОТИ №6 (масиви) ===============

// 1. Кількість парних та непарних у випадковому масиві
void task1_random_array() {
    const int SIZE = 10;
    int arr[SIZE];
    
    srand(time(0));
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100 + 1;
    }
    
    int even = 0, odd = 0;
    std::cout << "Array: ";
    for (int i = 0; i < SIZE; i++) {
        std::cout << arr[i] << " ";
        if (arr[i] % 2 == 0) even++;
        else odd++;
    }
    std::cout << "\nEven: " << even << ", Odd: " << odd << std::endl;
}

// 2. Перевірка многокутника за сумою кутів
void task2_polygon() {
    int n;
    std::cout << "Number of angles: ";
    std::cin >> n;
    
    double angles[n];
    double sum = 0;
    for (int i = 0; i < n; i++) {
        std::cout << "Angle " << i + 1 << ": ";
        std::cin >> angles[i];
        sum += angles[i];
    }
    
    double expected = 180 * (n - 2);
    if (sum == expected)
        std::cout << "Polygon exists" << std::endl;
    else
        std::cout << "Polygon does NOT exist" << std::endl;
}

// 3. Пошук та заміна елемента в масиві
void task3_search_replace() {
    int size;
    std::cout << "Array size: ";
    std::cin >> size;
    
    int arr[size];
    srand(time(0));
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 50 + 1;
    }
    
    std::cout << "Array: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    
    int search, replace;
    std::cout << "\nSearch for: ";
    std::cin >> search;
    std::cout << "Replace with: ";
    std::cin >> replace;
    
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] == search) {
            arr[i] = replace;
            found = true;
        }
    }
    
    if (found) {
        std::cout << "Updated: ";
        for (int i = 0; i < size; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    } else {
        std::cout << "Value not found" << std::endl;
    }
}

// 4. Таблиця синусів (0-90 градусів)
void task4_sine_table() {
    const double PI = 3.14159265358979323846;
    for (int deg = 0; deg <= 90; deg++) {
        double rad = deg * PI / 180.0;
        double sin_val = sin(rad);
        printf("%3d deg -> %.4f\t", deg, sin_val);
        if ((deg + 1) % 10 == 0 || deg == 90)
            std::cout << std::endl;
    }
}

// 5. Перевірка на зростання/спадання
void task5_check_order() {
    int size;
    std::cout << "Array size: ";
    std::cin >> size;
    
    int arr[size];
    srand(time(0));
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100 + 1;
    }
    
    std::cout << "Array: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    
    int choice;
    std::cout << "\n1 - increasing, 2 - decreasing: ";
    std::cin >> choice;
    
    bool sorted = true;
    if (choice == 1) {
        for (int i = 1; i < size; i++) {
            if (arr[i] < arr[i-1]) { sorted = false; break; }
        }
        if (sorted) std::cout << "Array is increasing" << std::endl;
        else std::cout << "Array is NOT increasing" << std::endl;
    } else if (choice == 2) {
        for (int i = 1; i < size; i++) {
            if (arr[i] > arr[i-1]) { sorted = false; break; }
        }
        if (sorted) std::cout << "Array is decreasing" << std::endl;
        else std::cout << "Array is NOT decreasing" << std::endl;
    } else {
        std::cout << "Invalid choice" << std::endl;
    }
}


// =============== ЗАВДАННЯ З РОБОТИ ПРО ВКАЗІВНИКИ ===============

// Функція 1: середнє парних та непарних (ітерація через вказівники)
void ptr_avg_even_odd() {
    int size;
    std::cout << "Number of integers: ";
std::cin >> size;
    
    int* arr = new int[size];
    std::cout << "Enter " << size << " integers: ";
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
    
    int sum_even = 0, sum_odd = 0;
    int cnt_even = 0, cnt_odd = 0;
    
    for (int* ptr = arr; ptr < arr + size; ptr++) {
        if (*ptr % 2 == 0) {
            sum_even += *ptr;
            cnt_even++;
        } else {
            sum_odd += *ptr;
            cnt_odd++;
        }
    }
    
    if (cnt_even > 0)
        std::cout << "Average of even: " << (double)sum_even / cnt_even << std::endl;
    else
        std::cout << "No even numbers" << std::endl;
    
    if (cnt_odd > 0)
        std::cout << "Average of odd: " << (double)sum_odd / cnt_odd << std::endl;
    else
        std::cout << "No odd numbers" << std::endl;
    
    delete[] arr;
}

// Функція 2: найдовший та найкоротший рядок (через вказівники)
void ptr_longest_shortest() {
    int size;
    std::cout << "Number of strings: ";
    std::cin >> size;
    std::cin.ignore();
    
    std::string* arr = new std::string[size];
    for (int i = 0; i < size; i++) {
        std::cout << "String " << i + 1 << ": ";
        std::getline(std::cin, arr[i]);
    }
    
    std::string* longest = arr;
    std::string* shortest = arr;
    
    for (std::string* ptr = arr; ptr < arr + size; ptr++) {
        if (ptr->length() > longest->length())
            longest = ptr;
        if (ptr->length() < shortest->length())
            shortest = ptr;
    }
    
    std::cout << "Longest: \"" << *longest << "\" (len: " << longest->length() << ")" << std::endl;
    std::cout << "Shortest: \"" << *shortest << "\" (len: " << shortest->length() << ")" << std::endl;
    
    delete[] arr;
}

// Функція 3: сума елементів у зворотньому порядку (через вказівники)
void ptr_reverse_sum() {
    int size;
    std::cout << "Number of floats: ";
    std::cin >> size;
    
    float* arr = new float[size];
    std::cout << "Enter " << size << " floats: ";
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
    
    float sum = 0;
    for (float* ptr = arr + size - 1; ptr >= arr; ptr--) {
        sum += *ptr;
    }
    
    std::cout << "Sum (backward): " << sum << std::endl;
    delete[] arr;
}


// =============== ГОЛОВНЕ МЕНЮ ===============

int main() {
    int choice;
    
    do {
        std::cout << "\n========== MENU ==========\n";
        std::cout << "PRACTICAL WORK #6 (arrays)\n";
        std::cout << "1. Random array (even/odd count)\n";
        std::cout << "2. Polygon angle check\n";
        std::cout << "3. Search and replace in array\n";
        std::cout << "4. Sine table (0-90 deg)\n";
        std::cout << "5. Check increasing/decreasing\n";
        std::cout << "\nPOINTERS TASKS\n";
        std::cout << "6. Average of even/odd (pointers)\n";
        std::cout << "7. Longest and shortest string (pointers)\n";
        std::cout << "8. Sum of floats backward (pointers)\n";
        std::cout << "0. Exit\n";
        std::cout << "=======================\n";
        std::cout << "Your choice: ";
        std::cin >> choice;
        
        switch(choice) {
            case 1: task1_random_array(); break;
            case 2: task2_polygon(); break;
            case 3: task3_search_replace(); break;
            case 4: task4_sine_table(); break;
            case 5: task5_check_order(); break;
            case 6: ptr_avg_even_odd(); break;
            case 7: ptr_longest_shortest(); break;
            case 8: ptr_reverse_sum(); break;
            case 0: std::cout << "Goodbye!" << std::endl; break;
            default: std::cout << "Invalid choice. Try again." << std::endl;
        }
    } while (choice != 0);
    
    return 0;
}
