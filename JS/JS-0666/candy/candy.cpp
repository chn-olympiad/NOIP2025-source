#include<bits/stdc++.h>
using namespace std;
long long n;
long long m,maxn,cnt1,cnt;
long long a[100005];
long long t,t1;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long minn=2000000005;
    long long x,y;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        minn=min(minn,x+y);
        a[i]=x;
    }
    cout<<endl<<endl<<endl<<endl<<endl<<minn<<endl;
    sort(a+1,a+1+n);
    t=m;
    maxn+=t/minn;
    cnt=maxn;
    t-=maxn*minn;
    maxn*=2;
    t1=1;
    while(1){
        if(a[t1]<=t){
            maxn+=1;
            cout<<a[t1]<<" "<<t<<' '<<maxn<<endl;
            t-=a[t1];
        }
        else{
            break;
        }
        t1++;
        if(t1>n){
            break;
        }
    }
    while(1){
        cnt1=0;
        t+=minn;
        cnt--;
        while(1){
            if(t1>n){
                break;
            }
            if(a[t1]<=t){
                cnt1++;
                cout<<a[t1]<<" "<<t<<' '<<maxn<<endl;
                t-=a[t1];
            }
            else{
                break;
            }
            t1++;
        }
        if(cnt1>2){
            maxn+=cnt1-2;
        }
        else break;
        if(cnt==0){
            break;
        }
    }
    cout<<maxn;
    return 0;
}
