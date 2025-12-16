#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=100020;
int n,m,cnt,ans;
int s,s2,bs,k,k2;
int m2,ans2;
int x[N],y[N];
int a[N],b[N];
void solve(){
    cin>>n>>m;
    cnt=2e9,s=2e9;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<cnt){
            cnt=x[i]+y[i];
            s=x[i],s2=y[i];
        }else if(x[i]+y[i]==cnt){
            if(x[i]<s){
                s=x[i];
                s2=y[i];
            }
        }
    }
    bs=cnt/2;
    //cout<<cnt<<" "<<s<<" "<<s2<<" "<<bs<<endl;
    k=0,k2=0;
    bool sk=0;

    if(s<=s2){
        for(int i=1;i<=n;i++){
            if(x[i]<=s){
                if(x[i]==s){
                    if(!sk){
                        sk=1;
                        continue;
                    }
                }
                a[++k]=x[i];
            }else if(x[i]<=bs){
                b[++k2]=x[i];
            }
        }
        sort(a+1,a+1+k);
        sort(b+1,b+1+k2);
        for(int i=1;i<=k;i++){
            if(a[i]<=m){
                m-=a[i];
                ans++;
            }
        }
        m2=m,ans2=ans;

        for(int i=1;i<=k2;i++){
            if(b[i]<=m){
                m-=b[i];
                ans++;
            }
        }
        ans+=m/cnt*2;
        m=m%cnt;
        if(m>=s){
            m-=s;
            ans++;
        }

        for(int i=1;i<=k2-1;i++){
            if(b[i]<=m2){
                m2-=b[i];
                ans2++;
            }
        }
        ans2+=m2/cnt*2;
        m2=m2%cnt;
        if(m2>=s){
            m2-=s;
            ans2++;
        }

        ans=max(ans,ans2);
    }else{
        for(int i=1;i<=n;i++){
            if(x[i]<=bs){
                b[++k2]=x[i];
            }else if(x[i]<=s){
                if(x[i]==s){
                    if(!sk){
                        sk=1;
                        continue;
                    }
                }
                a[++k]=x[i];
            }
        }
        sort(a+1,a+1+k);
        sort(b+1,b+1+k2);
        /*for(int i=1;i<=k;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        for(int i=1;i<=k2;i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;*/

        m2=m,ans2=ans;

        for(int i=1;i<=k2;i++){
            if(b[i]<=m){
                m-=b[i];
                ans++;
            }
        }
        ans+=m/cnt*2;
        m=m%cnt;
        for(int i=1;i<=k;i++){
            if(a[i]<=m){
                m-=a[i];
                ans++;
            }
        }
        if(m>=s){
            m-=s;
            ans++;
        }

        for(int i=1;i<=k2-1;i++){
            if(b[i]<=m2){
                m2-=b[i];
                ans2++;
            }
        }
        ans2+=m2/cnt*2;
        m2=m2%cnt;
        for(int i=1;i<=k;i++){
            if(a[i]<=m2){
                m2-=a[i];
                ans2++;
            }
        }
        if(m2>=s){
            m2-=s;
            ans2++;
        }

        ans=max(ans,ans2);
    }
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
