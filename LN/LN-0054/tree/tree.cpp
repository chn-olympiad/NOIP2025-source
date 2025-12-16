#include<iostream>
#include<cstdio>
using namespace std;
int t;
struct tree{
    int n,m;
    int b[1001];
    int sum;
}a[6];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
            cin>>a[i].n>>a[i].m;
        for(int j=1;j<=a[i].n-1;j++){
            cin>>a[i].b[j];
            a[i].sum=a[i].sum+a[i].b[j];
        }
    }
    for(int i=1;i<=t;i++){
        cout<<a[i].sum<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
