#include<bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL c=getchar(),r=0;bool f=false;
    while(c<'0'||c>'9')f=f||c=='-',c=getchar();
    while(c>='0'&&c<='9'){
		r=r*10+c-'0';
		c=getchar();
    }
    return f?-r:r;
}
namespace solve{
	const LL MOD=998244353,MAXN=8010,MAXM=805;
	int N,M,D[MAXN],P[MAXN],V[MAXN],Z[MAXN],maxd;
	std::vector<int> chi[MAXN];
//	bool ins[MAXN];
	void dfs(int p){
	    Z[p]=0;
        if(chi[p].empty()){
            V[p]=0,Z[p]=1;
            return;
        }
        for(auto i:chi[p]){
            dfs(i);
            V[p]=std::max(V[i]+1,V[p]);
            Z[p]+=Z[i];
        }
	}
	LL ans(int p){
	    LL r=0;
        if(chi[p].empty()){
            return V[p]==0;
        }
        for(auto i:chi[p]){
            r+=ans(i);
        }
        return r+V[p]+1;
	}
	void solve(){
        N=rd(),M=rd();
	    memset(D,0,sizeof D),
	    memset(P,0,sizeof P),
	    memset(Z,0,sizeof Z),
	    memset(V,0,sizeof V);
	    chi[1].clear();
	    D[1]=0,P[1]=0,maxd=0;
        for(int i=2;i<=N;i++){
            chi[i].clear();
            P[i]=rd();
            D[i]=D[P[i]]+1;
            chi[P[i]].push_back(i);
            maxd=std::max(maxd,D[i]);
        }
        dfs(1);
        std::vector<int> FFF;
        for(int i=N;i;i--)if(V[i]==0&&Z[P[i]]>1)FFF.push_back(i);
        std::sort(FFF.begin(),FFF.end(),[](int a,int b){return D[a]>D[b];});
        for(int i:FFF){
            if(V[i]==0&&Z[P[i]]>1){
                V[i]=V[P[i]];
                for(int j=P[i],l=i;j;l=j,j=P[j]){
                    V[j]=std::max(V[j],V[l]+1);
                    Z[j]--;
                }
            }
        }
//        std::deque<int> Q;
//        for(int i=1;i<=N;i++){
//            if(V[i]==0)Q.push_back(i),ins[i]=true;
//        }
//        while(Q.size()){
//            auto i=Q.front();Q.pop_front();ins[i]=false;
//            V[P[i]]=std::max(V[P[i]],V[i]+1);
//            if(!ins[P[i]])Q.push_back(P[i]);
//        }
        std::cout<<ans(1)<<'\n';
	}
}
int main(){
	freopen("tree.in","r",stdin);
#ifndef LOCAL_TEST_
	freopen("tree.out","w",stdout);
#endif
	LL t=rd();
	while(t--)solve::solve();
}
