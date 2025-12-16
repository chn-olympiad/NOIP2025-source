# include<bits/stdc++.h>
# define int long long
using namespace std;
int mx[50001],a[50001],L2,R2,qzh[50001],Mx[50001],MX[3005][3005];
int qzmx[50001],n,Q,L,R,Check[50001];
int Z[50001][2];
void CDQ(int l,int r){
	if(r-l+1<L)return;
	if(l==r)return (L==1?mx[l]=max(mx[l],a[l]):0),void();
	int mid=(l+r)>>1;
	int LE=l;
	int L2=1,R2=0;
	Mx[r+1]=-(1ll<<60);
	for(int i =mid+1;i<=r;i++){
		while(LE<=i-L+1&&LE<=mid){
			while(R2&&Z[R2][0]>=qzh[LE-1])R2--;
			++R2,Z[R2][0]=qzh[LE-1],Z[R2][1]=LE;
			LE++;
		}
		while(Z[L2][1]<i-R+1&&L2<=R2)L2++;
		if(L2<=R2)Mx[i]=qzh[i]-Z[L2][0];
		else Mx[i]=-(1ll<<60);
	}
	for(int i = r;i>mid;i--)Mx[i]=max(Mx[i+1],Mx[i]),mx[i]=max(mx[i],Mx[i]);

	int RE=r;
	L2=1,R2=0;
	Mx[l-1]=-(1ll<<60);
	for(int i =mid;i>=l;i--){
		while(RE>=i+L-1&&RE>mid){
			while(R2&&Z[R2][0]<=qzh[RE])R2--;
			++R2,Z[R2][0]=qzh[RE],Z[R2][1]=RE;
			RE--;
		}
		while(Z[L2][1]>i+R-1&&L2<=R2)L2++;
		if(L2<=R2)Mx[i]=Z[L2][0]-qzh[i-1];
		else Mx[i]=-(1ll<<60);
	}
	for(int i = l;i<=mid;i++)Mx[i]=max(Mx[i-1],Mx[i]),mx[i]=max(mx[i],Mx[i]);

	CDQ(l,mid),CDQ(mid+1,r);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i = 1;i<=n;i++)cin>>a[i],qzh[i]=qzh[i-1]+a[i];
	cin>>Q;
	while(Q--){
		cin>>L>>R;
		memset(MX,-127/3,sizeof(MX));
		for(int i = 1;i<=n;i++)
		for(int j = i+L-1;j<=i+R-1&&j<=n;j++)
		MX[i][j]=qzh[j]-qzh[i-1];
		
		for(int Len = n-1;~Len;Len--)
		for(int i = 1;i<=n;i++){
			int l=i,r=i+Len;
			MX[l][r]=max({MX[l-1][r],MX[l][r+1],MX[l][r]});
		}
		for(int i = 1;i<=n;i++)Check[i]=MX[i][i];
		unsigned int ans=0;
		for(int i = 1;i<=n;i++)ans^=(unsigned long long)((unsigned long long)Check[i]*(unsigned long long)i);
		
		cout<<ans<<"\n";
	}
}
