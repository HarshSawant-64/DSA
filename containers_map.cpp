#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main()
{
    unordered_map<string, int> m;
    m.emplace("tv",100);
    m.emplace("twv",100);
    m.emplace("tvqow",100);

    m.erase(m.find("tv"));

 
    for (auto p:m)

    {
        cout<< p.first << " " << p.second << endl;

    }
    
 



    return 0;

}