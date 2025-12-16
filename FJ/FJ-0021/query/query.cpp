#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll INF=1e18;
const int N=5e4;
ll s[N+2];
int a[N+2];
ll tmp[N+2];
vector<vector<int>> temp;
ll get(int l,int len){
    return s[l+len-1]-s[l-1];
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        multiset<ll> S;
        ull ans=0;
        for(int i=1;i<=n;i++){
            tmp[i]=-INF;
        }
        deque<ll> q;
        for(int len=L;len<=R;len++){
            for(int i=1;i<=n;i++){
                if(i+len-1<=n){
                    while(!q.empty()&&get(q.back(),len)<=get(i,len)){
                        q.pop_back();
                    }
                    q.push_back(i);
                }
                tmp[i]=max(tmp[i],get(q.front(),len));
                if(i-len+1>=1){
                    if(q.front()==i-len+1){
                        q.pop_front();
                    }
                }
            }
        }
        // for(int i=1;i<=n;i++){
        //     for(int j=i+L-1;j<=n&&j<=i+R-1;j++){
        //         S.insert(s[j]-s[i-1]);
        //     }
        //     ull temp=*S.rbegin();
        //     ans^=(temp*i);
        //     for(int j=max(1,i-R+1);j<=i-L+1;j++){
        //         S.erase(S.find(s[i]-s[j-1]));
        //     }
        // }
        for(int i=1;i<=n;i++){
            // cout<<tmp[i]<<" ";
            ans^=(tmp[i]*i);
        }
        cout<<ans<<"\n";
    }
    
    return 0;
}