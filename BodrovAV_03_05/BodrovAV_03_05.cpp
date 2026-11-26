// BodrovAV_03_05.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//


#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    HANDLE semaphore;

    semaphore = CreateSemaphore( NULL,2,2, L"Local\\MySemaphore");

    if (semaphore == NULL)
    {
        cout << "Ошибка создания семафора!" << endl;
        return 1;
    }

    DWORD result = WaitForSingleObject(semaphore, 0);

    if (result != WAIT_OBJECT_0)
    {
        cout << "Лимит запуска программы исчерпан" << endl;

        CloseHandle(semaphore);

        return 0;
    }

    cout << "Программа запущена" << endl;

    cin.get();

    ReleaseSemaphore(semaphore, 1, NULL);

    CloseHandle(semaphore);

    cout << "Семафор освобожден Программа завершена" << endl;

    return 0;
}



