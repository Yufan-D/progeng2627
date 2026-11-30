#include <iostream>
#include <vector>

int gcd(int a, int b){
    while(a != 0){
        int rem = b % a;
        b = a;
        a = rem;
    }

    return b;
}

int euler_totient(int n){
    int count = 0;
    for(int i = 1; i <= n; i++){
        if(gcd(i, n) == 1){
            count++;
        }
    }
    return count;
}

int totient_sum(int n, int& depth){
    int sum = 0;
    depth = 0;

    while(n != 1){
        n = euler_totient(n);
        sum = sum + n;
        depth++;
    }
    return sum;
}

int local_peak(int a, int b, int& d_x, int& d_left, int& d_right){
    int x = -1;
    double max_strength = 0;
    
    d_x = 0;
    d_left = 0;
    d_right = 0;

    for(int i = a + 1; i < b; i++){
        int di, dl, dr;
        totient_sum(i, di);
        totient_sum(i + 1, dr);
        totient_sum(i - 1, dl);
        if(di > dr && di > dl){
            double peak_strength = (di - dr + di - dl) / 2.0;
            if(peak_strength > max_strength){
                max_strength = peak_strength;
                x = i;
                d_x = di;
                d_left = dl;
                d_right = dr;
            }
        }
    }
    return x;
}

int main(){
    int d_x, d_right, d_left;
    std::cout << local_peak(14, 20, d_x, d_left, d_right) << std::endl;

    // add several other test cases

}