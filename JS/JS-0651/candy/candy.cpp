#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
const int N=1e5+5;
int n;
int tot;
int x[N];
int y[N];
int h;
int g;

signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    tot=read();
    for(int i=1;i<=n;i++) {
        x[i]=read();
        y[i]=read();
    }
    h=x[1]+y[1];
    g=1;
    for(int i=2;i<=n;i++) {
        if(x[i]+y[i]<=h) {
            h=x[i]+y[i];
            if(x[i]>=x[g])
            g=i;
        }
    }
    sort(x+1,x+1+n);
    int cnt=0;
    int pos=0;
    for(int i=1;i<=n;i++) {
        if(x[i]+x[i-1]<=h) {
            cnt++;
            tot-=x[i];
            pos=i;
        }
    }
    cnt+=tot/h*2;
    tot%=h;
    for(int i=pos+1;i<=n;i++) {
        if(tot>=x[i]) {
            tot-=x[i];
            ++cnt;
        }
    }
    cout<<cnt<<'\n';
    return 0;
}
/*

2 10
4 1
3 3


3 15
1 7
2 3
3 1
*/
