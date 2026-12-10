#include <iostream>
#include <fstream>
#include <cstdlib>
#include <csignal>
#include <sys/wait.h>
#include <chrono>
#include <thread>

using namespace std;

void wait(int ms) {
    this_thread::sleep_for(chrono::milliseconds(ms));
}

void trigger_panic(int err_code) {
    cout << "\n\033[1;31m"; // Включаем жирный красный цвет
    cout << "==========================================================================" << endl;
    cout << "[ 0.894120] Kernel panic - not syncing: Attempted to kill init! exitcode=0x000000" << hex << err_code << dec << endl;
    cout << "==========================================================================\033[0m" << endl;
    wait(150);
    cout << "\033[1;33m[ 0.894170] ---[ end Kernel panic - not syncing: Attempted to kill init! ]---\033[0m" << endl;
    cout << "\nSystem halted. Press Ctrl+C to force power off..." << endl;

    // Включаем обратно Ctrl+C для выхода из зависшего ядра и "морозим" экран
    signal(SIGINT, SIG_DFL);
    while (true) {
        wait(1000);
    }
}

void write_progress(int percent) {
    ofstream file("boot_progress");
    if (!file.is_open()) {
        trigger_panic(1);
    }
    file << percent << endl;
    if (file.fail()) {
        trigger_panic(2);
    }
    file.close();
}

int main() {
    signal(SIGINT, SIG_IGN);
    wait(500);
    cout << "[ OS ] booting [ OS ]" << endl;
    write_progress(25);
    cout << "0x79 0x65 0x73" << endl;
    wait(500);
    cout << "[ OS ] booting. [ OS ]" << endl;
    write_progress(50);
    cout << "0x79 0x65 0x73" << endl;
    wait(500);
    cout << "[ OS ] booting.. [ OS ]" << endl;
    write_progress(85);
    cout << "0x79 0x65 0x73" << endl;
    wait(500);
    cout << "[ OS ] booting... [ OS ]" << endl;
    write_progress(100);
    cout << "0x79 0x65 0x73" << endl;
    wait(100);
    cout << "Loading voidOS Kernel:0.03 Beta x86_64 ..." << endl;
    wait(300);
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "0x1" << endl;
    cout << "0x79 0x65 0x73" << endl;
    wait(300);
    cout << "Loading initial ramdisk ..." << endl;
    wait(300);

    // Запускаем ОС без лишнего мусора от sh
    int status = system("./void 2>/dev/null");

    // Если файл ./void не найден (127) или система упала с ошибкой
    if (WIFEXITED(status) && WEXITSTATUS(status) != 0) {
        trigger_panic(WEXITSTATUS(status));
    } else if (WIFSIGNALED(status) && WTERMSIG(status) == SIGINT) {
        cout << "\n[ KERNEL ] Userspace interrupted by SIGINT (0x00000002). Halting..." << endl;
        return 0;
    }

    return 0;
}
