// String Repeat Function
#include <iostream>
#include <string>
#include <cmath>
using namespace std;
bool validate_input(string str){
    string result;
    char target = ' ';
    for (char c : str){
        if (c != target){
            result.push_back(c);
        }
    }
    if(result == ""){
        return false;
    }
    for (char my_char : result){
        int a = int(my_char);
        if (!(a >= 48 && a <= 57)){
            return false;
        }
    }
    return true;
}
void repeat(string str, int num){
    for (int i = 0; i < num; i++){
        cout << str << ' ';
    }
}
int toInt(string num){
    int size = num.size();
    int result = 0;
    for (int i = 0; i < size; i++){
        int a = num[i] - '0';
        result = result * 10 + a ;
    }
    return result;
}
int main() {
    string input;
    string num;
    cout << "=====================\n";
    cout << "Input a string to repeat\n";
    cin >> input;
    cout << "=====================\n";
    while (true){
        cout << "Input number of times of repeat:\n";
        cin >> num;
        bool is_valid = validate_input(num);
        if(!is_valid){
            cout << "=====================\n";
            cout << "Not a Valid Input\n";
            cout << "=====================\n";
            continue;
        }
        else{
            break;
        }
    }
    int new_num = toInt(num);
    repeat(input, new_num);
    cout << "\n=====================\n";
    return 0;
}