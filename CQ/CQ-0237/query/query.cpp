#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[50010];
ll s[50010];
ll st[50010][25];
int lg[50010];
int q;
int L[1100],R[1100];
ll getmin(int l,int r){
	int k=lg[r-l+1];
	return min(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<=50000;i++){
		lg[i]=lg[i>>1]+1;
	}
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		//cerr<<"s:"<<s[i]<<endl;
	}
	for(int i=0;i<=n;i++){
		st[i][0]=s[i];
	}
	for(int j=1;(1<<j)<=n+1;j++){
		for(int i=0;i+(1<<j)-1<=n;i++){
			st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
	}
	for(int i=1;i<=q;i++){
		ull xsum=0;
		for(int j=1;j<=n;j++){
			ll res=-0x3f3f3f3f3f3f3f3f;
			for(int r=max(j,L[i]);r<=j+R[i]-1;r++){
//				for(int l=1;l<=j;l++){
//					if(r-l+1>=L[i]&&r-l+1<=R[i])res=max(res,s[r]-s[l-1]);
//				}
				int tl=max(0,r-R[i]);
				int tr=max(0,r-L[i]);
				tr=min(tr,j-1);
				tl=min(tl,j-1);
				//cerr<<"r:"<<r<<" "<<tl<<" "<<tr<<endl;
				if(tl<=tr)res=max(res,s[r]-getmin(tl,tr));
			}
//			if(res<0){
//				cerr<<res<<endl;
//				cerr<<(ull)res<<endl;
//			}
			ull t1=j,t2=res;
			t1*=t2;
			//cout<<"j:"<<j<<" "<<res<<endl;
			xsum^=t1;
		}
		cout<<xsum<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
