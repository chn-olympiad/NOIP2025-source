#include<bits/stdc++.h>
using namespace std;
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar();
    }
}
int a;
int main(){
    freopen("p.in","r",stdin);
    freopen("p.out","w",stdout);
    cin>>a;
    cout<<a;
    return 0;
}
