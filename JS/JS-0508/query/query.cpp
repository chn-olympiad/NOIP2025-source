#include<bits/stdc++.h>
using namespace std;
int qread(){
    int x=0;char c =getchar();int f=1;
    for(;!isdigit(c);c=getchar()){
        if(c == '-') f=-1;
    }
    for(;isdigit(c);c=getchar()){
        x=(x<<1)+(x<<3)+(c^48);
    }
    return x*f;
}
int n, m;
int main(){
    //freopen("query.in","r",stdin);
    //freopen("query.out","w",stdout);
    //n=qread();m=qread();
    //for()
    //cout<<a;
    return 0;
}
