#include<iostream>
#include<cstdio>
using namespace std;
int c,t;
struct group{
    int n,m;
    int b[110];
    double pay;
}a[1001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a[i].n>>a[i].m;
        for(int j=1;i<=a[i].n;i++){
            cin>>a[i].b[j];
        }
    }
    for(int i=1;i<=t;i++){
        cout<<a[i].n*a[i].m<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
