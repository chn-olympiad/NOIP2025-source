#include<bits/stdc++.h>
#define int long long
#define ulglg unsigned long long
using namespace std;

int n,q,a[50005],val[50005],f[3005][3005];
int stk[50005],pt1,pt2;
int mxm[50005];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie()->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		int l,r;ulglg ans=0;cin>>l>>r;
		if(l==r){
			// check query4
			pt1=0;pt2=1;
			for(int i=0;i<=n-l;i++)val[i]=a[i+l]-a[i];
			for(int i=1;i<=n;i++){
				if(i-1<=n-l){
					while(pt1>=pt2&&val[stk[pt1]]<=val[i-1])pt1--;
					stk[++pt1]=i-1;
				}
				while(pt1>=pt2&&stk[pt2]<i-l)pt2++;
				ans^=(ulglg)val[stk[pt2]]*i;
			}
			cout<<ans<<'\n';continue;
		}
		if(l>n/2){
			// check query7
			int md=n/2;
			pt1=0;pt2=1;
			for(int i=1,j=md;i<=md;i++){
				while(j<=n&&j-i+1<=r){
					while(pt1>=pt2&&a[stk[pt1]]<=a[j])pt1--;
					stk[++pt1]=(j++);
				}
				while(pt1>=pt2&&stk[pt2]<i-1+l)pt2++;
				mxm[i]=(pt1>=pt2?a[stk[pt2]]-a[i-1]:-5000000005ll);
			}
			for(int i=1,s=mxm[1];i<=md;i++){
				s=max(s,mxm[i]);ans^=(ulglg)s*i;
			}
			pt1=0;pt2=1;
			for(int i=n,j=md;i>md;i--){
				while(j>=0&&i-j<=r){
					while(pt1>=pt2&&a[stk[pt1]]>=a[j])pt1--;
					stk[++pt1]=(j--);
				}
				while(pt1>=pt2&&stk[pt2]>i-l)pt2++;
				mxm[i]=(pt1>=pt2?a[i]-a[stk[pt2]]:-5000000005ll);
			}
			for(int i=n,s=mxm[n];i>md;i--){
				s=max(s,mxm[i]);ans^=(ulglg)s*i;
			}
			cout<<ans<<'\n';continue;
		}
		for(int i=1;i<=n;i++)for(int j=1;j<=n;j++){
			if(j-i+1<l||j-i+1>r)f[i][j]=-5000000005ll;
			else f[i][j]=a[j]-a[i-1];
		}
		for(int j=1;j<=n;j++)for(int i=1;i<n;i++)f[i+1][j]=max(f[i+1][j],f[i][j]);
		for(int i=1;i<=n;i++)for(int j=n;j>1;j--)f[i][j-1]=max(f[i][j-1],f[i][j]);
		for(int i=1;i<=n;i++)ans^=(ulglg)f[i][i]*i;
		cout<<ans<<'\n';
	}
	return 0;
}
