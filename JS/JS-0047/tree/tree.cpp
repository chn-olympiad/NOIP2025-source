#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,m,n;
ll fa[10005];
ll val[10005];
vector<ll> ve[10005];
ll a[10005];
ll ans;
void generate(ll cur){
    if(cur==n+1){
        ll sum=0;

        for(int i=1;i<=n;i++){
                bool bucket[10005]={0};
            ll temp=ve[i].size();
            for(int j=0;j<temp;j++){
                bucket[val[ve[i][j]]]=1;
            }
            for(int i=0;i<=n;i++){
                if(bucket[i]==0){
                        sum+=i;
                        break;
                }
            }
        }

        ans=max(ans,sum);

        return;
    }for(int i=0;i<n;i++){
        val[cur]=i;
        generate(cur+1);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
            ans=0;

        cin>>n>>m;
        //ve[1].push_back(1);
        for(int i=2;i<=n;i++){
                //ve[i].push_back(i);
            cin>>fa[i];
        }ve[1].push_back(1);
        for(int i=1;i<=n;i++){
                ll temp=i;
            while(temp!=0){
                ve[temp].push_back(i);
        temp=fa[temp];
            }
        }

/*
        for(int i=1;i<=n;i++){
            ll temp=ve[i].size();
            for(int j=0;j<temp;j++){
                cout<<ve[i][j]<<' ';
            }cout<<endl;
        }
*/
        generate(1);
        cout<<ans<<'\n';
        for(int i=0;i<=n;i++){
            val[i]=0;
            fa[i]=0;
    ve[i].clear();
        }
    }
    return 0;
}
