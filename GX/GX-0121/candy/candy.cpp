#include<bits/stdc++.h>
using namespace std;
#define ll long long

void fre(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}

const int N=1e5+5;
ll n,m;
ll a[N],top=0;
ll x[N],y[N],ttop=0;
ll min_sum=0x7fffffffffffffff;

void init(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ttop++;
        cin>>x[ttop]>>y[ttop];
        min_sum=min(min_sum,x[ttop]+y[ttop]);
        if(x[ttop]>m) ttop--;
    }
    //cout<<min_sum<<endl;
    sort(x+1,x+1+ttop);

    for(int i=1;i<=ttop;i++){
        if(x[i]>=min_sum) break;
        a[++top]=x[i];
    }
}

ll ans=0;

ll m1=0;// the case buy a rest other
ll ans1=0;
void doit(){
    for(int i=1;i<=top/2;i++){
        ll cost=a[i*2-1]+a[i*2];

        if(cost>min_sum || m-cost<0){// you have no egg
            if(a[i*2-1]<=m) {
                ans1=ans+1;
                m1=m-a[i*2-1];
            }
            //cout<<"END IN "<<a[i*2-1]<<endl;
            //cout<<"ans1:"<<ans1<<" m1:"<<m1<<endl;
            break;
        }
        if(cost<=min_sum && m-cost>=0) m-=cost,ans+=2;// tan
    }
    if(!ans1 && top%2==1){
        ans1=ans+1;
        m1=m-a[top];
    }

    ans +=(m/min_sum)*2;
    ans1+=(m1/min_sum)*2;

    cout<<max(ans,ans1)<<endl;
    //cout<<ans<<" "<<ans1;
}

int main(){
    fre();
    init();
    doit();

    //cout<<"min_sum:"<<min_sum<<endl;
    //for(int i=1;i<=top;i++)cout<<a[i]<<endl;

    return 0;
}
