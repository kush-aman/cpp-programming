#include <iostream>
using std::string;
using namespace std;

class abstractEmployee{
    virtual void AskForPromotion() = 0; // Anyone who inherit or sign a contract with this class
                                        // will need to implement this void Askforpromotion function
                                        // due to the use of this virtual keyword.
};

class Employee : abstractEmployee{
    private:
        string Name;
        string Company;
        int Age;

    public:

    void setname(string name){
        Name = name;
    }
    string getname(){
        return Name;
    }
    void setcompany(string company){
        Company = company;
    }
    string getcompany(){
        return Company;
    }
    void setage(int age){
        if(age >= 18){
        Age = age;
        }
    }
    int getage(){
        return Age;
    }
    void introduceYourself(){
        cout << "Name: " << Name << '\n';
        cout << "Company: " << Company << '\n';
        cout << "Age: " << Age << '\n';
    }
    Employee(string Name , string Company , int Age){
        this->Name = Name;
        this->Age = Age;
        this->Company = Company;
    }
    void AskForPromotion(){
        if(Age > 30){
            cout << Name << " , You are promoted!\n";
        }
        else{
            cout << Name << " , sorry you are not promoted!\n";
        }
    }
};

class developer : public Employee{
    public:
    string FavprogrammingLanguage;
};

int main(){

    Employee employee1("Aman" , "Google" , 19);
    Employee employee2("Saldina" , "Microsoft" , 31);

    employee1.AskForPromotion();
    employee2.AskForPromotion();

    return 0;
}