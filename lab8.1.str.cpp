#include <iostream>
#include <string>
using namespace std;

// Перевірка наявності пар "SQ" або "QS"
bool HasPair(const string& str)
{
    for (size_t i = 0; i + 1 < str.length(); ++i)
    {
        if ((str[i] == 'S' && str[i + 1] == 'Q') ||
            (str[i] == 'Q' && str[i + 1] == 'S'))
            return true;
    }
    return false;
}

// Заміна всіх пар "SQ"/"QS" на "***"
string ReplacePairs(string& str)
{
    string result;
    size_t i = 0;
    while (i < str.length())
    {
        if (i + 1 < str.length() &&
            ((str[i] == 'S' && str[i + 1] == 'Q') ||
                (str[i] == 'Q' && str[i + 1] == 'S')))
        {
            result += "***"; // додаємо "***"
            i += 2;          // пропускаємо пару
        }
        else
        {
            result += str[i];
            ++i;
        }
    }
    str = result; // оновлюємо оригінальний рядок
    return result;
}

int main()
{
    string str;
    cout << "Enter string: ";
    getline(cin, str);

    if (HasPair(str))
        cout << "There IS a pair 'SQ' or 'QS' in the string.\n";
    else
        cout << "There is NO pair 'SQ' or 'QS' in the string.\n";

    string modified = ReplacePairs(str);

    cout << "Modified string: " << modified << endl;

    return 0;
}
