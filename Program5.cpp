#include <iostream>
using namespace std;

double triangle(double b, double h){
    return 0.5 * b * h;
}

double rectangle(double l, double w){
    return l * w;
}

double square(double s){
    return s * s;
}

int main(){
    bool isRunning = true;
    while (isRunning){
        cout<<"Please select the area of the shape to calculate"<<endl
            <<"1. Square"<<endl
            <<"2. Rectangle"<<endl
            <<"3. Triangle"<<endl
            <<"4. Quit Program"<<endl
            <<endl
            <<"Enter selection: ";
        int choice;
        cin>>choice;

        switch (choice){
            case 1:
                cout<<"Enter the side length of the square: ";
                double s;
                cin>>s;
                cout<<"The area of the square is: "<<square(s)<<endl;
                break;
            case 2:
                cout<<"Enter the length of the rectangle: ";
                double l, w;
                cin>>l;
                cout<<"Enter the width of the rectangle: ";
                cin>>w;
                cout<<"The area of the rectangle is: "<<rectangle(l, w)<<endl;
                break;
            case 3:
                cout<<"Enter the base of the triangle: ";
                double b, h;
                cin>>b;
                cout<<"Enter the height of the triangle: ";
                cin>>h;
                cout<<"The area of the triangle is: "<<triangle(b, h)<<endl;
                break;
            case 4:
                isRunning = false;
                break;
            default:
                cout<<"Invalid selection. Please try again."<<endl;
        }
    }
}