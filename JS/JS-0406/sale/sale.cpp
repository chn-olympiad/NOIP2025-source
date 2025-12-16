#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod=998244353;

//vocal!
//it's so good that it's C(n,m)
//I have no jiu now

//however let me have a try
//there's still 3.5h 

//hp--
//i hear the pao cao music,that made me full of hp
//wait,zhe bu shi da xue ma???

//maybe if + is hard,try -

//10:25
//go to T3 T4 for a look
//T3 looks like can get a few pts
//but T4 is like zero
//back to T2
//I really need 200pt, pls!

//11:26 start to try

//put C(n,m) in T2 have no egg!

//I guess that's all

//I'll say goodbye to OI
//12:02
//I'll use the time left to baoli

//I'll miss the time I learn OI with my classmates

int n,m;
int a[5010],w[5010];
int ans=0;

struct st{
    int aw,rw;
}at[5010];

bool cmp(st x,st y){
    if(x.aw==y.aw)return x.rw>y.rw;
    return x.aw>y.aw;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]*=2;
        }
        sort(a+1,a+n+1);
        if(c<=5){
            for(int i=1;i<=n;i++)w[i]=0;
            w[n+1]=0;
            while(!w[n+1]){
                for(int j=1;j<=n;j++){
                    at[j].aw=a[j]/(w[j]*2);
                    at[j].rw=w[j]+1;
                }
                sort(at+1,at+n+1,cmp);
                for(int j=1;j<=n;j++){
                    if(m==1&&at[j].rw==2&&at[j-1].aw+at[j+1].aw<at[j].aw){
                        ans++;
                        break;
                    }
                    m-=at[j].rw;
                }

            }
            cout<<ans<<'\n';
            continue;
        }
        for(int i=n;i>=1;i--){
            int l=0,r=n+1,mid;
            int ai2=(a[i]>>1);
            while(l+1<r){
                mid=l+(r-1)>>1;
                if(ai2>=a[mid]){
                    l=mid;
                }
                else{
                    r=mid;
                }
            }
            if(m-1<n-l-1)break;
            if(m-1>(n-i)*2+i-l)continue;
            
        }
    }
    return 0;
}