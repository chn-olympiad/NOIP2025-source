#include<bits/stdc++.h>
using namespace std;
#define llg long long
const int N=5e4+5;
const llg inf=1e18;

int n,q;
llg a[N];
llg pre[N],cur[N],H[N],ans[N];
int L[N],R[N];

vector<llg> del[N];
multiset<llg> s;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	cin>>n;
	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=1; i<=n; i++) pre[i]=pre[i-1]+a[i];
	cin>>q;
	if(n>10000){
		for(int i=1; i<=q; i++){
			cin>>L[i]>>R[i];
			int st=1,ed=0;
			for(int j=1; j<=n; j++){
				if(j+L[i]-1<=n){
					cur[j]=pre[j+L[i]-1]-pre[j-1];
					while(st<=ed&&cur[j]>=cur[H[ed]]) ed--;
					H[++ed]=j;
				}
				while(st<=ed&&H[st]+L[i]<=j) st++;
				ans[j]=cur[H[st]];
			}
			unsigned long long ret=0;
		//	__int128 x=1; x=(x<<64);
			for(int j=1; j<=n; j++){
			//	if(ans[j]<0) cout<<"ok\n";
				__int128 x=1; x=(x<<63);
//				x=x+x-1;
//				cout<<(unsigned long long)x<<"\n";
				if(ans[j]<0){	
				//	unsigned long long y=1;
					//cout<<"CCF"<<((unsigned long long )x)<<"\n"; 
					//cout<<"ok"<<((unsigned long long )(x-ans[j]))<<"\n";
					ret=(ret^(x+(ans[j]*j)+x));
				}
				else ret=ret^(ans[j]*j);					
			}
			cout<<ret<<"\n";
		}
	}
	else{
		for(int i=1; i<=q; i++){
			int l,r; cin>>l>>r;
			s.clear();
			for(int j=1; j<=n; j++) del[j].clear(); 
			for(int j=1; j<=n; j++){
				for(auto u : del[j]){
					auto it=s.find(u);
					s.erase(it);
				}
			//	cout<<"ok\n";
				llg now=-inf;
				for(int k=r; k>=l; k--) if(j+k-1<=n){
					llg c=pre[j+k-1]-pre[j-1];
					if(c<now) continue;
					now=max(now,c);
					s.insert(c);
				//	cout<<pre[j+k-1]-pre[j-1]<<"\n";
					del[j+k].push_back(c);
				}
				ans[j]=(*prev(s.end()));
				//	cout<<ans[j]<<"d\n";
			}
			unsigned long long ret=0;
		//	__int128 x=1; x=(x<<64);
			for(int j=1; j<=n; j++){
			//	if(ans[j]<0) cout<<"ok\n";
				__int128 x=1; x=(x<<63);
//				x=x+x-1;
//				cout<<(unsigned long long)x<<"\n";
				if(ans[j]<0){	
				//	unsigned long long y=1;
					//cout<<"CCF"<<((unsigned long long )x)<<"\n"; 
					//cout<<"ok"<<((unsigned long long )(x-ans[j]))<<"\n";
					ret=(ret^(x+(ans[j]*j)+x));
				}
				else ret=ret^(ans[j]*j);					
			}
			cout<<ret<<"\n";
		}
	}
}
