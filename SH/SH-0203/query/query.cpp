#include<bits/stdc++.h>
using namespace std;
long long a[50004];
long long sa[50004];
int n,q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	cin>>q;
	int L,R;
	long long mxans,ans;
	while(q--){
		cin>>L>>R;
		ans=0;
		mxans=-0x3f3f3f3f;
		for(int i=1;i<=n;i++){
			for(int len=L;len<=R;len++){
				for(int j=max(i-len+1,1);j<=i;j++){
					mxans=max(mxans,sa[j+len-1]-sa[j-1]);
				}
			}
			ans=ans^(i*mxans);
			mxans=-0x3f3f3f3f;
		}
		cout<<(unsigned long long)ans<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

