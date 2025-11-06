#include "TextTools.h"
#include <fstream>
#include <sstream>

TEXTTOOLS::TEXTTOOLS()
{
    cout << "создан TEXTTOOLS()" << endl;
}

TEXTTOOLS::~TEXTTOOLS()
{
    cout << "удалён TEXTTOOLS()" << endl;
}

void TEXTTOOLS::ProcessFile()
{
    string path;
    cout << "путь к файлу: ";
    getline(cin, path);

    ifstream fin(path);
    if (!fin)
    {
        cout << "ошибка: файл не найден" << endl;
        return;
    }

    string slovo;
    cout << "слово для поиска: ";
    getline(cin, slovo);

    cout << "\nПредложения, содержащие слово \"" << slovo << "\":" << endl;

    string line, text;
    while (getline(fin, line))
        text += line + " ";

    stringstream ss(text);
    string predl;
    bool nayden = false;
    while (getline(ss, predl, '.'))
    {
        if (predl.find(slovo) != string::npos)
        {
            cout << predl << "." << endl << endl;
            nayden = true;
        }
    }
    if (!nayden)
        cout << "таких предложений не найдено" << endl;
}
