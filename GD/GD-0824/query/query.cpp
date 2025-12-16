/*·à */
#include<iostream>
using namespace std;

const int N=5e4+10;

int n,a[N],pre[N],mn,mx,k[N];

void init(){
	for(int i=1;i<=n;i++)k[i]=-0x7ffffffff;
}

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}int q,ans;
	cin>>q;
	while(q--){
		init();
		ans=0;
		cin>>mn>>mx;
		int l;bool flag=0;
		for(int len=mn;len<=mx;len++){
			for(int i=1;i<=n;i++){
				l=max(0,i-len);
				while(l+len<=n&&l+1<i){
					k[i]=max(k[i],pre[l+len]-pre[l]); 
					//if(i==3&&pre[l+len]-pre[l]==1)cout<<len<<' '<<l<<'\n';
					l++;
				}
				if(len==mx&&k[i]<0)flag=1;
			}
		}
		if(!flag){
			for(int i=1;i<=n;i++)ans^=k[i];
			//cout<<k[3]<<'\n';
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
