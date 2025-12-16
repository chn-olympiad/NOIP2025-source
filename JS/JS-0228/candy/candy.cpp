#include<bits/stdc++.h>
#define int long long
#define pii pair<int,pair<int,int> >
using namespace std;
int n,m,x[100005],y[100005];
int ans;
priority_queue<pii,vector<pii>,greater<pii> >q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]>y[i])q.push(make_pair(x[i]+y[i],make_pair(1,i)));
        if(x[i]==y[i])q.push(make_pair(x[i]*2,make_pair(2,i)));
        if(x[i]<y[i])q.push(make_pair(x[i]*2,make_pair(3,i)));
    }
    int ma_single=-1e10,pair_selected=-1;
    while(!q.empty()){
        pii t=q.top();q.pop();
        if(t.second.first==1){
            if(m>=t.first)pair_selected=t.first;
            ans+=(m/t.first)*2;
            m%=t.first;
            if(m==0){
               break;
            }
            int i=t.second.second;
            int xx=max(x[i],y[i]);
            if(m>=xx){
                q.push(make_pair(xx*2,make_pair(4,i)));
            }
        }
        if(t.second.first==2){
            if(m>=(t.first/2))ma_single=t.first/2;
            ans+=(m/(t.first/2));
            m%=(t.first/2);
            if(m==0){
                break;
            }
        }
        if(t.second.first==3){
            if(m>=(t.first/2))ma_single=t.first/2;
            if(m>=(t.first/2)){
               m-=(t.first/2);
               ans++;
               int i=t.second.second;
               q.push(make_pair(x[i]+y[i],make_pair(1,i)));
            }
            if(m==0){
                break;
            }
        }
        if(t.second.first==4){
            if(m>=(t.first/2))ma_single=t.first/2;
            if(m>=(t.first/2)){
                m-=(t.first/2);
                ans++;
                if(m==0){
                    break;
                }
            }
        }
    }
    /*priority_queue<int,vector<int>,greater<int> >qq;
    for(int i=1;i<=n;i++){
        qq.push(max(x[i],y[i]));
    }
    while(!qq.empty()){
        int t=qq.top();qq.pop();
        if(m>=t){
            ans++;
            m-=t;
            if(m==0){
                cout<<ans;return 0;
            }
        }
    }*/
    if(pair_selected!=-1){
        if(m+ma_single>=pair_selected)ans++;
    }
    cout<<ans;
    return 0;
}
