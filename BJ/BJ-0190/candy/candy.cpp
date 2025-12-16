#include<bits/stdc++.h>
using namespace std;
struct candy{
    long long x,y,sum;
}can[10000005];
bool cmp1(candy m,candy n){
    return m.sum<=n.sum;
}
bool cmp2(candy m,candy n){
    return m.x<=n.x;
}
int main(){
    long long n,m,cnt = 0,flag = 1;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i = 0;i<n;i++){
        cin>>can[i].x>>can[i].y;
        can[i].sum = can[i].x+can[i].y;
    }
    sort(can,can+n,cmp1);
    sort(can+1,can+n,cmp2);
    for(int i = 1;i<n;i++){
        if(i+1>=n) break;
        if(can[i].x+can[i+1].x < can[0].sum){
            cnt+=2;
            m = m-can[i].x-can[i+1].x;
            i++;
            flag = i+2;
            continue;
        }
        else break;
    }
    cnt+=(m/can[0].sum)*2;
    m = m%can[0].sum;
    if(flag < n){
        if(m>=can[0].x){
            cnt++;
            m -= can[0].x;
        }
        if(m>=can[flag].x){
            cnt++;
            m -= can[flag].x;
        }
    }
    else{
        if(m>=can[0].x){
            cnt++;
            m -= can[0].x;
        }
    }
    cout<<cnt;
    return 0;
}
