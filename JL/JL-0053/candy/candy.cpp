#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=1e5+10;
int a[MAX],b[MAX];
bool st[MAX];
int n,m,ans;
bool isspa=1,isspb=1;
int dfs(int m){
    if(m==0)return 0;
    if(m<0)return -1;
    int max=0;
    for(int i=1;i<=n;i++){
        int t=0;
        bool y[MAX];
        for(int i=1;i<=n;i++){
            y[i]=st[i];
        }

        if(st[i]){
            st[i]=0;
            t++;
            t+=dfs(m-b[i]);
        }else{
            st[i]=1;
            t++;
            t+=dfs(m-a[i]);
        }

        for(int i=1;i<=n;i++){
            st[i]=y[i];
        }
        if(t>max)max=t;
    }
    return max;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]!=b[i])isspa=0;
        if(!(a[i]>=b[i]))isspb=0;
    }
    if(isspa){
        sort(a+1,a+n+1);
        int i=1;
        while(m>0&&i<=n){
            if(m<a[i]){
                m+=a[i];
                ans--;
                i++;
                continue;
            }
            ans++;
            m-=a[i];
        }
    }else if(isspb){
        int minn=1e9+10,min;
        for(int i=1;i<=n;i++){
            if(a[i]+b[i]==minn){
                if(a[i]>a[min])min=i;
            }else if(a[i]+b[i]<minn){
                min=i;
                minn=a[i]+b[i];
            }
        }
        while(m>0){
            if(m<minn){
                int minimi=1e9+10;
                for(int i=1;i<=n;i++){
                    if(st[i]&&b[i]<minimi)minimi=b[i];
                    if((!st[i])&&a[i]<minimi)minimi=a[i];
                }
                if(m>=minimi)ans++;
                break;
            }
            m-=minn;
            ans+=2;
        }
    }else{
        int minn=1e9+10,min;
        for(int i=1;i<=n;i++){
            if(a[i]+b[i]==minn){
                if(a[i]>a[min])min=i;
            }else if(a[i]+b[i]<minn){
                min=i;
                minn=a[i]+b[i];
            }
        }
        int qu[MAX];
        for(int i=1;i<=n;i++){
            if(a[i]*2<=minn&&i!=min){
                qu[i]=a[i];
                st[i]=1;
            }
            else qu[i]=1e9+10;
        }
        sort(qu+1,qu+1+n);
        int i=1;
        while(m>0&&i<=n){
            if(qu[i]==1e9+10)break;
            if(m<qu[i]){
                m+=qu[i-1];
                ans--;
                continue;
            }
            ans++;
            m-=qu[i];
            i++;
        }
        while(m>0){
            if(m<minn){
                int minimi=1e9+10;
                for(int i=1;i<=n;i++){
                    if(st[i]&&b[i]<minimi)minimi=b[i];
                    if((!st[i])&&a[i]<minimi)minimi=a[i];
                }
                if(m>=minimi)ans++;
                break;
            }
            m-=minn;
            ans+=2;
        }
    }
    
    cout<<ans;
    return 0;
}