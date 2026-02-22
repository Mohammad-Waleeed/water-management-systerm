#include <iostream>
#include <string>
using namespace std;
class Electricity {
private:
int id ;
string name;
int units;
int rate;
int total_bill;
int surcharge;

public:
void create (){
    cout << "enter name " ;
    cin >> name ;
    cout << "enter id ";
    cin >> id;
    cout << "enter units ";
    cin >> units;
}
int calculate_rate(){
if (units < 100){
    rate = 30;}
else if (units >100 ){
    rate = 50;
}    
    return rate;
}
int calculate_bill(){
    total_bill = rate * units ;
    return total_bill;
}
int calculate_surcharge(){
   if (total_bill > 15000) {
            surcharge = total_bill * 0.07;
            total_bill = total_bill + surcharge;
        } else {
            surcharge = 0;
        }
        return total_bill;}
void display(){
cout << "name : " << name<<endl;
cout << "id " << id<<endl;
cout << "units " << units<<endl;
cout << " rate " << rate<<endl;
cout << "total_bill " << total_bill<<endl;
cout << "surcharge " << surcharge<<endl;
   }

};
int main() {
    Electricity e;
   
e.create();
e.calculate_rate();
e.calculate_bill();
e.calculate_surcharge();
cout << "############# DETAILS #############" <<endl ;
    e.display();   
    return 0;
}
