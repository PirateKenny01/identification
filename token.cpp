#include <bits/stdc++.h>
using namespace std;
vector<string> key, con, id, op;
vector<char> punc;

bool ispunc(char c)
{
    if (c == '!' || c == '"' || c == '#' || c == '$' || c == '&'|| c == '(' || c == ')'
        || c == ','|| c == '.' || c == '/' || c == ':' || c == ';' || c == '<' ||
        c == '=' || c == '>' || c == '?' || c == '@' || c == '[' || c == '\\' ||
        c == ']' || c == '^' || c == '_' || c == '`' || c == '{' || c == '|' ||
        c == '}' || c == '~')
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool isOperator(const string &s)
{
    static vector<string> ops = {"+", "-", "*", "/", "%"};

    for (const string &op : ops)
    {
        if (s == op)
        {
            return true;
        }
    }
    return false;
}

bool check_Num(const string &s)
{
    if(s.empty())
    {
        return false;
    }
    for(char x : s)
    {
        if(!(x >= '0' && x <= '9'))
            return false;
    }
    return true;
}

bool isKeyWord(const vector<string> &keyWord, const string &s)
{
    for(const string &k : keyWord)
    {
        if(s == k)
        {
            key.push_back(s);
            return true;
        }
    }
    return false;
}

bool isLetterORUnder(char c)
{
    if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c == '_'))
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool isAlphaNumORUnder(char c)
{
    if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c == '_') || (c>='0' && c<='9'))
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool identifier(const string& x, const vector<string>& keyWord)
{
    if(!isLetterORUnder(x[0]))
    {
        //cout << "Not An Identifier" << endl;
        return false;
    }
    if(isKeyWord(keyWord, x))
    {
        //cout << "Not An Identifier" << endl;
        return false;
    }

    for(int i = 1 ; i < x.length(); i++)
    {
        if(!isAlphaNumORUnder(x[i]))
        {
            //cout << "Not An Identifier" << endl;
            return false;
        }
    }

    //cout << "It's An Identifier" << endl;
    return true;
}
void token()
{
    vector<string> keyWord = {"MAX", "MIN" ,"main", "sort", "int", "char", "true", "false","double","bool","return", "cout", "cin"};


    string x;
    ifstream file("sample.txt");
    while (file >> x)
    {
        for(char c : x)
        {
            if(ispunc(c))
            {
                punc.push_back(c);
            }

        }
        if(isOperator(x))
        {
            op.push_back(x);
        }
        if(identifier(x, keyWord))
        {
            id.push_back(x);
        }

        else if(check_Num(x))
        {
            con.push_back(x);
        }
    }

    cout << "Identifiers: "<< endl;
    for(string c : id)
    {
        cout << c << endl;
    }

    cout << endl << endl;
    cout<<"Key words: "<< endl;
    for(string c : key)
    {
        cout << c << endl;
    }

    cout << endl << endl;
    cout<<"constants: "<< endl;
    for(string c : con)
    {
        cout << c << endl;
    }

    cout << endl << endl;
    cout<<"Punctuations: "<< endl;
    for(char c : punc)
    {
        cout << c << endl;
    }

    cout << endl << endl;
    cout << "Operators: " << endl;
    for(string c : op)
    {
        cout << c << endl;
    }


    return ;
}
