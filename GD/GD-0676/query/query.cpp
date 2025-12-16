#include<bits/stdc++.h>
using namespace std;
	int n,q,ll,rr;//4611686018427387904*4
	long long a[50002],mx[500002],ans;unsigned long long a1;
int main(){
//	freopen("t.txt","r",stdin);
//	freopen("t.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	//cout<<4611686018427387904*4;
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){ans=0;
		cin>>ll>>rr;
		for(int i=1;i<=n;i++)mx[i]=-1000000000000000;
		for(int l=1;l<=n-ll+1;l++){
			for(int len=ll;len<=rr;len++){
				int r=l+len-1;//l~r
				if(r>n)continue;
				for(int i=l;i<=r;i++){
					mx[i]=max(mx[i],a[r]-a[l-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans^=(i*mx[i]);
		}
		if(ans<0){
			a1=4611686018427387904+ans;
			a1+=4611686018427387904;
			a1+=4611686018427387904;
			a1+=4611686018427387904;
			cout<<a1<<endl;
		}
		else cout<<ans<<endl;
	}
	
	return 0;
}
