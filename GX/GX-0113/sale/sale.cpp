#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;
int c,t;
ifstream ifile;
ofstream ofile;
int power(int x,int y){
    int res = 1;
    for(int i = 0;i<y;i++){
        res *= x;
    }
    return res;
}
long long you(int m,int n,int a[5000],int c[5000]){
    bool b[5000];
    long long res = 0;
    for(int i = 0;i<n;i++){
        b[i] = true;
    }
    for(int j = 0;j<n;j++){
        int presle = 0;
        for(int k = 0;k<n;k++){
            if(b[k] == false){}
            else if(m<c[k])b[k] = false;
            else if(a[k]/c[k]>a[presle]/c[presle])presle = k;
        }
        if(b[presle] == true){
            b[presle] = false;
            res += a[presle];
            m -= c[presle];
        }
    }
    return res;
}
long long solve(int m,int n,int a[5000],int c[5000],int i,long long sum){
    if(i>=n)return sum;
    else if(m<c[i])return solve(m,n,a,c,i+1,sum);
    else return max(solve(m,n,a,c,i+1,sum),solve(m-c[i],n,a,c,i+1,sum+a[i]));
}
void group(){
    int res=0,n=0,m=0,a[5000],c[5000];
    for(int uuu = 0;uuu<5000;uuu++){
        a[uuu] = 0;
        c[uuu] = 0;
    }
    ifile >> n >> m;
    int A = 1;
    for(int i = 0;i<n;i++){
        ifile >> a[i];
        if(A==1&&i>0){
            if(a[i]!=a[i-1])A = 0;
        }
    }
    if(A == 0){
        for(int j = 0;j<power(2,n);j++){
            for(int k = 0;k<n;k++){
                c[k] = (j>>k)%2+1;
                // cout <<c[k] << " ";
                float d = a[k];
            }
            if(you(m,n,a,c) >= solve(m,n,a,c,0,0))res++;
            // cout << you(m,n,a,c) << " " << solve(m,n,a,c,0,0) << " " << res << "\n";
            // cout << "\n";
        }
    }
    else {
        int res = 1;
        for(int i = 0;i<n;i++){
            res = res * 2;
            if(res > 998244353)res = res % 998244353;
        }
    }
    ofile << res << "\n";
}

int main(){
    ifile.open("sale.in");
    ofile.open("sale.out");
    ifile >> c >> t;
    for(int i = 0;i<t;i++)group();
    ifile.close();
    ofile.close();
    return 0;
}