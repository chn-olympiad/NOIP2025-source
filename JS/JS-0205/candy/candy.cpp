#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int sum=0,pos,maxx=-1,flag;
int x[N],y[N],ans[N],tot;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++) ans[i]=x[i]+y[i];
    sort(ans+1,ans+n+1);
    for(int i=1;i<=n;i++){
        if(x[i]+y[i]==ans[1]){
            pos=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(i!=pos&&x[i]<=ans[1]/2){
            sum++;
            tot+=x[i];
        }
    }
    for(int i=1;i<=n;i++){
        if(x[i]<ans[1]/2){
            maxx=max(maxx,x[i]);
        }
    }
    int t=m/ans[1];
    m=m-t*ans[1];
    t=t*2;
    flag=n;
        if(sum%2==0){
            m=m+sum*ans[1]/2-tot;
            if(maxx>=y[pos]) m=m+maxx-y[pos];
            for(int i=1;i<=n;i++){
                if(m-ans[1]<0){
                    flag=i-1;
                    break;
                }
                m=m-ans[1];
            }
            t=t+flag*2; 
            if(m>=x[pos]){
                cout<<t+1<<endl;
            }
            else cout<<t<<endl;
        }
        else{
            if(maxx>=y[pos]){
            sum=sum-1;
            m=m-tot+sum*ans[1]/2+maxx;
            for(int i=1;i<=n;i++){
                if(m-ans[1]<0){
                flag=i-1;
                break;
            }
            m=m-ans[1];
        }
            t=t+flag*2;
            if(m>=x[pos]){
                cout<<t+1<<endl;
            }
            else cout<<t<<endl;
        }
        else{
            sum=sum-1;
            m=m-tot+sum*ans[1]/2+y[pos];
            for(int i=1;i<=n;i++){
                if(m-ans[1]<0){
                    flag=i-1;
                    break;
                }
                m=m-ans[1];
            }
            t=t+flag*2;
            if(m>=x[pos]){
                cout<<t+1<<endl;
            }
            else cout<<t<<endl;
        }
    }
    return 0;
}