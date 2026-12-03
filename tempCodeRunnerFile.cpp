int & swapReferenceVar(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
    return a;
}


int main(){
    
int a=4, b=5;
    cout << "The value of a before swap is: " << a << endl;
    cout << "The value of b before swap is: " << b << endl;
    swapReferenceVar(a,b) = 543;
    cout << "The value of a after swap is: " << a << endl;
    cout << "The value of b after swap is: " << b << endl;

    return 0;
}