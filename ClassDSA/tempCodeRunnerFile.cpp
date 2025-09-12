void f(int x) {
    if (x >= 3) {   
        cout << x << " ";  // Using cout instead of printf
        return;
    }
    x++;     
    f(x);    
    x++;     
    f(x);    
}

int main() {
    f(0);    
    return 0;
}

