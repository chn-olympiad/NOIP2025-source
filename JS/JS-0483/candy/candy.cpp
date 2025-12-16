#include<bits/stdc++.h>
//#define int long long
using namespace std;
long long x[100005],y[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n,m;
    cin>>n>>m;
    bool fa=1;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]){
            fa=0;
        }
    }
    if(n==1){
        long long a=x[1],b=y[1];
        long long cnt=0,ans=0;
        while(m>=0){
            if((++cnt)%2==1){
                if(m-a>=0){
                    ans++;
                }
                m-=a;
            }else{
                if(m-b>=0){
                    ans++;
                }
                m-=b;
            }
        }
        cout<<ans;
        return 0;
    }
    if(fa){
        long long minn=1e18;
        for(int i=1;i<=n;i++){
            minn=min(minn,x[i]);
        }
        cout<<m/minn;
        return 0;
    }else{
        long long ans2=0,m2=m,cnt2=0;
        long long minn=1e18,a,b,bh,ans1=0,cnt=0;
        for(int i=1;i<=n;i++){
            if(minn>x[i]+y[i]){
                minn=x[i]+y[i];
                a=x[i],b=y[i];
            }
        }
        for(int i=1;i<=n;i++){
            if(x[i]<a){
                if(m-x[i]>0){
                    ans1++;
                    m-=x[i];
                    //cout<<x[i]<<endl;
                }
            }
        }
        ans1+=(m/minn*2);
        m=m-(ans1/2)*minn;
        while(m>=0){
            if((++cnt)%2==1){
                if(m-a>=0){
                    ans1++;
                }
                m-=a;
            }else{
                if(m-b>=0){
                    ans1++;
                }
                m-=b;
            }
        }
        ans2=(m2/minn*2);
        m2=m2-(ans2/2)*minn;
        while(m2>=0){
            if((++cnt2)%2==1){
                if(m2-a>=0){
                    ans2++;
                }
                m2-=a;
            }else{
                if(m2-b>=0){
                    ans2++;
                }
                m2-=b;
            }
        }
        cout<<max(ans1,ans2);
    }
    return 0;
}
