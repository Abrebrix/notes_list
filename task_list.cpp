#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include <cctype>

using std::cout, std::endl, std::cin, std::string, std::getline, std::stoi;

class ModeLogic
{
private:
    std::vector<string> tasks_vec;
    string mode;
    string text_task;
    string num_task;

public:
    void select_action()
    {
        cout << "\nВыбирите действие:" << endl
             << ">> ";
        getline(cin, mode);
        cout << endl;

        if (mode == "1")
        {create_task();}
        else if (mode == "2")
        {show_list_tasks();}
        else if (mode == "3")
        {del_task();}
        else{cout << "Введи 1, 2 или 3\n\n";}
    }

    void create_task()
    {
        cout << "Введи текст заметки: " << endl
             << ">> ";

        getline(cin, text_task);
        tasks_vec.push_back(text_task);
    }

    void show_list_tasks()
    {
        if (tasks_vec.size() > 0)
        {
            cout << "==================================================" << endl;
            for (int i = 0; i < tasks_vec.size(); i++)
            {
                cout << i + 1 << ". " << tasks_vec[i] << endl;
            }
            cout << "==================================================" << endl;
            
        }
        else
            cout << "\nУ вас еще нет заметок" << endl;
    }

    void del_task()
    {
        cout << "Номер удаляемой заметки:" << endl
             << ">> ";
        getline(cin, num_task);
        if (is_number(num_task) && stoi(num_task) > 0 && stoi(num_task) - 1 < tasks_vec.size())
        {   
            tasks_vec.erase(tasks_vec.begin() + stoi(num_task) - 1);
        }
        else
            cout << "\nНет заметки по такому номеру" << endl;
    }


    int is_number(string num)
    {
        if (num.empty())
            return 0;
        for(char i : num)
        {
            if(!isdigit(i))
                return 0;
        }
        return 1;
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
    while (true)
        MyTask.select_action();
}