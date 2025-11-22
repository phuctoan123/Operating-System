#include <iostream>
#include <thread> // Thu vi?n c?n thi?t d? s? d?ng std::thread
#include <chrono> // Thu vi?n c?n thi?t d? s? d?ng std::chrono::seconds

// Hàm s? du?c th?c hi?n b?i các lu?ng
void print_message(const std::string& message, int delay_seconds) {
    std::this_thread::sleep_for(std::chrono::seconds(delay_seconds)); // T?m d?ng lu?ng trong m?t kho?ng th?i gian
    std::cout << message << std::endl; // In thông báo
}

int main() {
    // T?o hai lu?ng, m?i lu?ng th?c hi?n hàm print_message
    std::thread thread1(print_message, "Lu?ng 1 dang ch?y", 2); // In thông báo sau 2 giây
    std::thread thread2(print_message, "Lu?ng 2 dang ch?y", 1); // In thông báo sau 1 giây

    // Ð?i cho các lu?ng k?t thúc tru?c khi chuong trình chính k?t thúc
    thread1.join();
    thread2.join();

    return 0;
}

