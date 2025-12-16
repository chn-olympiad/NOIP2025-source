#include<bits/stdc++.h>
using namespace std;
int n,q,a[50002],l,r;
long long s[50002],mx;
__int128 x=1,ans;
void out(__int128 a){
	if(!a)return;
	char c=a%10+'0';
	out(a/10);
	cout<<c;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		ans=0;
		scanf("%d%d",&l,&r);
		for(int k=1;k<=n;k++){
			mx=-1e18;
			for(int i=max(k-r,0)+1;i<=k;i++){
				for(int j=max(i+l-1,k);j<i+r;j++)mx=max(mx,s[j]-s[i-1]);
			}
			ans=ans^mx*k%(x<<64);
		}
		out(ans);
		cout<<endl;
	}
	return 0;
}
