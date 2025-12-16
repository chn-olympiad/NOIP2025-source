#include<bits/stdc++.h>
using namespace std;
const int N=1e5+6;
typedef long long ll;
int b[N],c[N];
int a[N];
bool f[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll m;
    int n,ans=0;
    cin>>n>>m;
    int cnt=0;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
        if(a[i]==b[i]) cnt++;
    }
    if(cnt==n){
        sort(a+1,a+n+1);
        ans=ans/a[1];
    }else{
        sort(c+1,c+n+1);
        ans=ans+m/c[1]*2;
        m=m-m/c[1]*c[1];
        bool flat;

        while(m){
         int minn=N,p;
        for(int i=1;i<=n;i++){
            if(f[i]){
                if(minn>b[i]&&m-b[i]>=0){
                    minn=b[i];
                    p=i;
                    flat=1;
                }
            }else{
                if(minn>a[i]&&m-a[i]>=0){
                    minn=a[i];
                    p=i;
                    flat=0;
                }
            }
        }
        if(flat){
            ans++;
            f[p]=0;
            m-=minn;
        }else{
            ans++;
            f[p]=1;
            m-=minn;
        }


    }
    }
    cout<<ans;
    return 0;
}

