#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+7;
__int128 mod=1,u=2;
int n,a[N*2];
void put(__int128 x){
	if(!x) return;
	char c=x%10+'0';
	put(x/10);
	putchar(c);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    for(int i=1;i<=64;i++) mod=mod*u;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    int q;cin>>q;
    while(q--){
        int lj,rj;
        cin>>lj>>rj;
        if(lj==rj) {
            int len=rj;
            priority_queue<pair<__int128,int> > p;
            __int128 sum=0,ans=0;
            for(int i=1;i<=len;i++) sum+=a[i];
            p.push({sum,1});
            ans^=(sum+mod)%mod;
            for(__int128 i=2;i<=n;i++){
                sum-=a[i-1];sum+=a[i+len-1];
                p.push({sum,i});
                while(!p.empty()&&i-p.top().second+1>len) p.pop();
                ans^=(i*p.top().first+mod)%mod;
            }
            put(ans);
            putchar('\n');
        }
    }
    return 0;
}
