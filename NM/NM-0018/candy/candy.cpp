#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
struct cost{
    long long x;
    long long y;
};
cost a[N];
long long z[N];
bool cmp(cost a,cost b){
    return a.x<b.x;
}
long long cnt,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int A,b;
        cin>>A>>b;
        a[i].x=A;
        a[i].y=b;
        z[i]=A+b;
    }
    sort(z+1,z+n+1);
    int k=z[1];
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(k>=a[i].x*2 && m>=a[i].x){
            m=m-a[i].x;
            cnt++;
            swap(a[i].x,a[i].y);
        }
        else break;
    }
    if(m>=k){
        cnt=cnt+(m/k)*2;
        m=m%k;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x<=m){
            m=m-a[i].x;
            cnt++;
            swap(a[i].x,a[i].y);
        }
        else break;
    }
    cout<<cnt;
    return 0;
}
