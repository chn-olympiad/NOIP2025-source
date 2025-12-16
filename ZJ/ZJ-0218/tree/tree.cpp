#include<iostream>
#include<vector>
#define int long long
using namespace std;
int t,n,m,p,k,ans,o[400],z[400],v[400];
vector<int>s[400];
int lb(int x){
    for(int i=0;;i++){
        if(!(x&1)){
            return i;
        }
        x>>=1;
    }
}
void dfs1(int p){
    //cout<<p<<" ";for(int s1:s[p])cout<<s1<<",";
    for(int s1:s[p]){
        dfs1(s1);
    }
    o[k]=p;
    k++;
}
void dfs2(int p){
    if(p==n){
        ans=max(ans,v[1]);
        return;
    }
    int zz=0;
    v[o[p]]=0;
    for(int s1:s[o[p]]){
        zz|=z[s1];
        v[o[p]]+=v[s1];
    }
    //cout<<o[p]<<","<<v[p]<<" ";
    for(int i=0;i<n;i++){
        if(!(zz&(1<<i))){
            z[o[p]]=zz|(1<<i);
            v[o[p]]+=lb(z[o[p]]);
            dfs2(p+1);
            v[o[p]]-=lb(z[o[p]]);
        }
    }
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
        ans=k=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            s[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>p;
            s[p].push_back(i);
        }
        dfs1(1);
        //for(int i=0;i<n;i++)cout<<o[i]<<",";cout<<" ";
        dfs2(0);
        cout<<ans<<endl;
	}
	return 0;
}
