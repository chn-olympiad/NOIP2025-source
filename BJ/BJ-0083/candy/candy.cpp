#include <iostream>
#include <algorithm>
#include <stdio.h>
using std::cin;
using std::cout;
using std::endl;
#define MAXN 100003
#define LL long long
LL x[MAXN],y[MAXN],x2[MAXN];
int main(){
    // ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,mini=1;
    LL m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        x2[i]=x[i];
        if(x[i]+y[i]<x[mini]+y[mini])  mini=i;
    }
    LL cnt1,cnt2,v=m%(x[mini]+y[mini]);
    cnt1=cnt2=m/(x[mini]+y[mini])*2;
    //allin
    std::sort(x2+1,x2+1+n);
    for(int i=1;i<=n;i++)
        if(v>=x2[i]){
            v-=x2[i];
            cnt1++;
        } else break;

    v=m%(x[mini]+y[mini]);
    if(cnt2>=1){   //mini XYXY...X- 把Y_mini 放在x[]中一块排序
        cnt2--;
        v+=y[mini];
        x[mini]=y[mini];
    }
    std::sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)
        if(v>=x[i]){
            v-=x[i];
            cnt2++;
        } else break;
    cout<<std::max(cnt1,cnt2)<<endl;
    return 0;
}
