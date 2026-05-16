/* # include <iostream>

#include<vector>   // vector is a 
using namespace std;

int main()
{
    vector<int>array_ka_bhai;
    array_ka_bhai.push_back(1); // .push_back() is the function in vector to add a data. 
    array_ka_bhai.push_back(2);
    array_ka_bhai.push_back(3);
    array_ka_bhai.push_back(4);
    array_ka_bhai.emplace_back(5); // .emplace_back same as per .pushback()
    array_ka_bhai.pop_back();
    // cout << array_ka_bhai.size() << endl;     // .size() is used to print size of an array
    // cout << array_ka_bhai.capacity() << endl; // .capacity() is used to print capacity of a vector

    for (int value : array_ka_bhai)
    {
       cout << value<< " ";
    }
    cout << endl;
    

    cout << "value at indx 2: " << array_ka_bhai[2] << "or" << array_ka_bhai.at(2) << endl;
    cout << " font value :" <<array_ka_bhai.front() << endl;
    cout <<  " last value:" << array_ka_bhai.back() << endl;
    return 0;
} */
/*
# include<iostream>
#include <vector>
using namespace std;

int main(){

    vector<int> array_ka_bhai(5,10);
    vector<int> vec2(array_ka_bhai);
 
    
    for(int value : vec2)
    {
        cout << value <<" ";

    }
    cout <<endl;
    cout << " front " << vec2.front() << "and back " << array_ka_bhai.back() << endl;

    return 0;


}

*/

# include<iostream>
#include<vector>

using namespace std;
int main()
{
    vector<int> array_bhai = {1,2,33,2};
    
    
    array_bhai.insert(array_bhai.begin()+1 ,100);
    for (int value : array_bhai)
    {
        cout << value << endl;

    }
    cout<< endl;
    cout<< "size" <<  array_bhai.size() <<endl;
    cout<< "cap" << array_bhai.capacity() << endl;
    return 0;

    

}