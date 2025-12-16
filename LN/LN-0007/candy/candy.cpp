#include <bits/stdc++.h>
using namespace std;
/*
First problem is ez right
哈哈我又在写和csp一样的神秘注释了
希望加入迷惑性为大赏
//freopen
cnady
canyd
candy1
windows.h
NO
lougu uid=640552


MANDY CANDY WE LOVE MANDY's CANDY~
TASTY AND SWEET SO SO NICE~
*/
int n;
long long m;
long long md;
long long x[100010],y[100010];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    md=2000000000ll;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        md=min(md,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    long long na=m,ans=0;
    ans=na/md*2;
    for(int i=1;i<=n;i++){
        na-=x[i];
        if(na<0)break;
        ans=max(i+(na/md*2),ans);
    }
    cout<<ans;
    return 0;
}
