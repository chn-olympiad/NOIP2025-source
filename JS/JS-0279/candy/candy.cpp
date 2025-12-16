#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=100005;
int x[MAXN],y[MAXN];
ll sum[MAXN];
int ct[MAXN];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    ll minn=100000009;
    int mina=100000009;
    int flag=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
        mina=min(x[i],mina);
        if(minn>sum[i]){
            minn=sum[i];
        }
        if(flag==1&&x[i]!=y[i])flag=0;
    }
    int cnt=1;
    for(int i=1;i<=n;i++){
        if(minn==sum[i]){
            ct[cnt++]=i;
        }
    }
    cnt--;
    ll ansf;
    ll anss;
    if(flag==1){
        ansf=m/mina;// xiangdengtepan
        cout<<ansf<<endl;
        return 0;
    }
    else if(n==1){
        ansf=m/minn;
        ansf*=2;
        if((m%minn)>=mina){
            ansf++;//n=1 tepan
        }
        cout<<ansf<<endl;
        return 0;
    }

    else {
        int cc=0;
        ansf=0;
        ll hf=minn/2;
        sort(x+1,x+1+n);
        for(int i=1;i<=n;i++){
            cc++;
            if(x[i]<hf){
                m-=x[i];
                ansf++;
            }
            else break;
        }
        ansf+=(m/minn)*2;
        if((m%minn)>=x[cc]){
            ansf++;
        }
        cout<<ansf<<endl;
        return 0;
    }
}

