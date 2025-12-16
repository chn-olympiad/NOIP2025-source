#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;

struct st{
    int x;
    int y;
    int su;
    int now;
}a[N];

bool cmpsu(st c1,st c2)
{
    return c1.su<c2.su;
}
bool cmp(st c1,st c2)
{
    if(c1.su==c2.su)return c1.now<c2.now;
    return c1.su<c2.su;
}
bool cmp1(st c1,st c2)
{
    return c1.now<c2.now;
}
int n;
long long m;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    bool flagsame=true;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].su=a[i].x+a[i].y;
        a[i].now=a[i].x;
        if(a[i].x!=a[i].y)flagsame=false;
    }
    if(flagsame){
        sort(a+1,a+n+1,cmpsu);
        cout<<m/a[1].x;
        return 0;
    }
    int cnt=0;
    sort(a+1,a+n+1,cmp);
    sort(a+2,a+n+1,cmp1);
    for(int i=2;i<=n;i++){
        if(a[i].now<=a[1].now){
            m-=a[i].now;
            cnt++;
            if(m<=0)break;
        }
    }
    while(m>0){
        m-=a[1].now;
        a[1].now=a[1].su-a[1].now;
        cnt++;
    }
    cout<<cnt<<endl;
    return 0;

}


