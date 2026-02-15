#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include <limits>

using std::cout, std::endl, std::cin, std::string;


class ModeLogic
{
private:
    std::vector<string> tasks_vec;
    int mode;
    string text_task;
    int num_task;

public:
    void select_action()
    {
        cout << "\nВыбирите действие:" << endl << ">> ";
        cin >> mode;
        cout << endl;

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');  // очищаем ВСЁ до конца строки
        cout << "Ошибка! Нужно ввести число 1, 2 или 3\n\n";
        return;
    }

        switch (mode)
        {
            case 1 : create_task();
                break;
            case 2 : show_list_tasks();
                break;
            case 3 : del_task();
                break;
            default: 
                cout << "Введи 1, 2 или 3\n\n";
                break;
        }
    }


    void create_task()
    {
        cout << "Введи текст заметки: " << endl << ">> ";

        cin >> text_task;
        tasks_vec.push_back(text_task);
    }

    void show_list_tasks()
    {
        if(tasks_vec.size() > 0)
        {
            cout << "=========================================" << endl;
            for(int i = 0; i < tasks_vec.size(); i++)
            {
                cout << i+1 << ". " << tasks_vec[i] << endl;
            }
            cout << "=========================================" << endl;
        }
        else
            cout << "\nУ вас еще нет заметок" << endl;
    }

    void del_task()
        {
            cout << "Номер удаляемой заметки:" << endl << ">> ";
            cin >> num_task;
            if(num_task > 0 && num_task <= tasks_vec.size())
            {
                tasks_vec.erase(tasks_vec.begin() + num_task - 1);
            }
            else
                cout << "\nsНет заметки по такому номеру" << endl;
        }
};


int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);  

    cout << "===Заметки===\n\n";

    cout << "Введите чтобы:" << endl;
    cout << "  1. Создать заметку" << endl;
    cout << "  2. Показать список заметок" << endl;
    cout << "  3. Удалить заметку\n";

    ModeLogic MyTask;
    while(true)
        MyTask.select_action();

}