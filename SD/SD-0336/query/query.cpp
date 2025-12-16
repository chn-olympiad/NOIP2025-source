#include<iostream>
#include<queue>
#define PII pair <long long,long long>
#define fi first
#define se second
using namespace std;
__int128 mod=1;
priority_queue<PII> slove;
long long q,l,r,ans,n;
long long sum[100010],a[100010];
void clean(){
	while(!slove.empty()){
		slove.pop();
	}
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	for(int i=1;i<=64;i++){
		mod*=2;
	}
//	cout<<mod<<"{}\n";
	while(mod!=0){
		int k=mod%10;
		cout<<k<<" ";
		k/=10;
	}
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		clean();
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				PII temp;
				temp.fi=sum[i+j-1]-sum[i-1];
				temp.se=i+j-1;
				slove.push(temp);
			}
			while(1){
				PII temp=slove.top();
				if(temp.se<i){
					slove.pop();
				}
				else{
					break;
				}
			}
			PII temp=slove.top();
			long long tp=temp.fi*i;
			ans=(ans^((tp*i%mod+mod)%mod));
		}
		cout<<ans<<'\n';
	}
}
