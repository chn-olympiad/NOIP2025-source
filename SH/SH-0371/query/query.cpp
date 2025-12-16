#include<bits/stdc++.h>
#define int long long
int n,a[50005],Q;
int s[50005];
int max[3005][3005];
int l[2000],r[2000];
std::deque<int> q;
bool flagb=true,flaga=true;
void solvea(){
	for(int k=1;k<=Q;k++){
		int len=l[k];
		unsigned long long ans=0;
		while(!q.empty()) q.pop_back();
		for(int i=1;i<=n;i++){
			while(!q.empty() and q.front()<i) q.pop_front();
			if(i+len-1<=n){
				while(!q.empty() and s[q.back()]-s[q.back()-len]<=s[i+len-1]-s[i-1]){
					q.pop_back();
				}
				q.push_back(i+len-1);
			}
			ans^=(s[q.front()]-s[q.front()-len])*i;
		}
		std::cout<<ans<<"\n";
	}
}
int lg[40];
int st[50005][40][6];
int query(int i,int ll,int rr){
	int o=lg[rr-ll+1];
	return std::max(st[i][ll][o],st[i][rr-(1<<o)+1][o]);
}
void solveb(){
	for(int i=2;i<=32;i++){
		lg[i]=lg[i/2]+1;
	}
	for(int len=1;len<=32;len++){
		while(!q.empty()) q.pop_back();
		for(int i=1;i<=n;i++){
			while(!q.empty() and q.front()<i) q.pop_front();
			if(i+len-1<=n){
				while(!q.empty() and s[q.back()]-s[q.back()-len]<=s[i+len-1]-s[i-1]){
					q.pop_back();
				}
				q.push_back(i+len-1);
			}
			st[i][len][0]=s[q.front()]-s[q.front()-len];
		}
	}
	for(int o=1;o<=5;o++){
		for(int i=1;i<=n;i++){
			for(int len=1;(len+(1<<o)-1)<=32;len++){
				st[i][len][o]=std::max(st[i][len][o-1],st[i][len+(1<<(o-1))][o-1]);
			}
		}
	}
	for(int k=1;k<=Q;k++){
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int now=query(i,l[k],r[k]);
			ans^=now*i;
		}
		std::cout<<ans<<"\n";
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::cin>>n;
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	std::cin>>Q;
	for(int i=1;i<=Q;i++){
		std::cin>>l[i]>>r[i];
		if(r[i]>32) flagb=false;
		if(l[i]!=r[i]) flaga=false;
	}
	if(flaga){
		solvea();
		return 0;
	}
	if(flagb){
		solveb();
		return 0;
	}
	for(int len=1;len<=n;len++){
		while(!q.empty()) q.pop_back();
		for(int i=1;i<=n;i++){
			while(!q.empty() and q.front()<i) q.pop_front();
			if(i+len-1<=n){
				while(!q.empty() and s[q.back()]-s[q.back()-len]<=s[i+len-1]-s[i-1]){
					q.pop_back();
				}
				q.push_back(i+len-1);
			}
			max[i][len]=s[q.front()]-s[q.front()-len];
		}
	}
	for(int k=1;k<=Q;k++){
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int best=-1e9;
			for(int j=l[k];j<=r[k];j++){
				best=std::max(best,max[i][j]);
			}
		//	std::cout<<i<<" "<<best<<"\n";
			ans^=1ULL*i*best;
		}
		std::cout<<ans<<"\n";
	}
}

