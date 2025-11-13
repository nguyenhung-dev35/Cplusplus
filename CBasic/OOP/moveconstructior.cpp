#include<iostream>
#include<cstring>

using namespace std;

class stringTest {
    private:
        char *data;
        int length;

    public:
        stringTest(const char* str) {
            length = strlen(str);
            data = new char[length+1];
            strcpy(data, str);
            cout << "Constructor is called, \n";
        }

        // coppy constructor
        stringTest(const stringTest& obj) {
            length = obj.length;
            data = new char[length + 1];
            strcpy(data, obj.data);
            cout << "Coppy constructor is called. \n";
        }

        stringTest(stringTest&& obj){
            length = obj.length;
            data = obj.data;
            obj.data = nullptr;
            obj.length = 0;
            cout << "Move constructor is called. \n";
        }
        
        stringTest& operator=(stringTest&& obj) {
            if(this != &obj) {
                delete[] data;
                data = obj.data;
                length = obj.length;
                
                obj.data = nullptr;
                obj.length = 0;
                cout << "move assigment operator called. \n";
            }
            return *this;
        }

        void printData() {
            if(data) {
                cout << "String data is: " << data << endl;
            }
        }

        ~stringTest() {
            delete []data;
            cout << "Destructior is called \n";
        } 
};

stringTest makeData() {
    return stringTest("aaaaaaaaaaaaaa");
}

int main() {
    stringTest s1("hello");
    stringTest s2("world");
    
    s1.printData();
    s2.printData();
    
    s1 = move(s2); 
    
    s1.printData();
    s2.printData();
    


    return 0;
}