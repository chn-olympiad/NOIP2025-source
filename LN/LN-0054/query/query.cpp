#include<iostream>
#include<cstdio>
using namespace std;
int n,a[500],q;
struct xvlie{
    int l,r;
    int sum;
}b[500];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>b[i].l>>b[i].r;
        b[i].sum=b[i].l+b[i].r;
    }
    for(int i=1;i<=q;i++){
        cout<<b[i].sum<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
