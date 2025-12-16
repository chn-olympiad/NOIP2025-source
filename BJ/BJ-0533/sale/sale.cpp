
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;

struct node{
    int x,y;
};
int x[50005];
node a[50005];
int f[100005];
int n,m;
bool cmp1(node x,node y){
    if(x.x*y.y==y.x*x.y){
        return x.x>y.x;
    }
    return x.x*y.y>y.x*x.y;
}

bool cmp2(node x,node y){
    return x.x>y.x;
}

bool cmp(int x,int y){
    return x>y;
}

int qpow(int x,int y){
    if(y<0){
        return 0;
    }

    if(y==0){
        return 1;
    }

    if(y==1){
        return x;
    }

    int t; t=qpow(x,y/2);

    if(y&1){
        return t*t%mod*x%mod;
    }
    else{
        return t*t%mod;
    }
}

void bf(){
    int ans; ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            a[j].x=x[j];
        }

        for(int j=0;j<n;j++){
            a[j+1].y=(bool)(i&(1<<j))+1;
        }

        sort(a+1,a+1+n,cmp1);

        int tmp; tmp=m;
        int val; val=0;
        for(int i=1;i<=n;i++){
            if(tmp>=a[i].y){
                tmp-=a[i].y;
                val+=a[i].x;
            }
        }

        memset(f,0,sizeof f);
        sort(a+1,a+1+n,cmp2);
        for(int i=1;i<=n;i++){
            for(int j=m;j>=0;j--){
                //cout<<i<<"-"<<j<<" "<<a[i].x<<" "<<a[i].y<<endl;
                if(j<a[i].y){
                    continue;
                }

                f[j]=max(f[j],f[j-a[i].y]+a[i].x);
                //cout<<i<<" "<<j<<" "<<f[j]<<endl;
            }
        }

        int mx; mx=0;
        for(int i=0;i<=m;i++){
            mx=max(mx,f[i]);
        }

        ans+=(val==mx);
        ans%=mod;
    }

    cout<<ans<<endl;
}

void mequal2(){
    int ans; ans=qpow(2,n);
    //cout<<ans<<endl;
    for(int i=2;i<=n;i++){
        if(x[i]*2>x[1] && x[i]!=x[1]){
            int j; j=i+1;
            while(x[j]+x[i]>=x[1]){
                j++;

                if(j>n){
                    //cout<<x[i]<<" "<<x[1]<<endl;
                    break;
                }
            }

            ans-=qpow(2,n-j+1);
            ans=(ans+mod)%mod;
        }
    }

    cout<<ans<<endl;
}

void mequal2nminus1(){
    int ans; ans=qpow(2,n);
    cout<<ans%mod<<endl;
}

void allsame(){
    int ans; ans=qpow(2,n);
    cout<<ans%mod<<endl;
}

void mequal2nminus2(){
    int ans; ans=qpow(2,n);
    if(x[n]*2>x[n-1] && x[n]!=x[n-1]){
        ans--;
        //cout<<x[n]<<" "<<x[n-1]<<endl;
    }

    ans=(ans+mod)%mod;
    cout<<ans%mod<<endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,T; cin>>c>>T;

    while(T--){
        cin>>n>>m;
        memset(x,0,sizeof x);
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        sort(x+1,x+1+n,cmp);

        if(m==2){
            mequal2();
        }
        else if(m==n*2-1){
            mequal2nminus1();
        }
        else if(m==n*2-2){
            mequal2nminus2();
        }
        else if(n<=10){
            bf();
        }
        else if(x[1]==x[n]){
            allsame();
        }
        else{
            bf();
        }
    }
}
/*
1h 了 还是不会
10:13 决定写暴力
10:53 try m==2
11:37 done m==2 & m==n*2-1
11:45 done m==n*2-2
expected 48 pts
done at 11:45 by luogu 635361
*/
