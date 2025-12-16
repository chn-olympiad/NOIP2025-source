#include <iostream>
#include <cstdio>
using namespace std;
const int N=5e4+10;
const int M=3005;
typedef unsigned long long ull;
int n,a[N],q,L[N],R[N],mxr;
long long ans[N][33][33],s[N];
//ull tag[N<<2],s[N];
//#define ls (p<<1)
//#define rs (p<<1|1)
//void upd(int p,int l,int r,int L,int R,ull v){
//	if(L<=l&&r<=R){
//		tag[p]=max(tag[p],v);
//	}else{
//		int mid=(l+r)>>1;
//		if(L<=mid)upd(ls,l,mid,L,R,v);
//		if(R>mid)upd(rs,mid+1,r,L,R,v);
//	}
//}
//ull ask(int p,int l,int r,int x){
//	if(l==r)return tag[p];
//	int mid=(l+r)>>1;
//	if(x<=mid)return max(tag[p],ask(ls,l,mid,x));
//	if(x>mid)return max(tag[p],ask(rs,mid+1,r,x));
//}
void PlanC(){
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(j-i+1>=L[1]&&j-i+1<=R[1]){
				long long val=s[j]-s[i-1];
				for(int k=i;k<=j;k++){
					ans[k][0][0]=max(ans[k][0][0],val);
				}
			}
		}
	}
	ull res=0;
	for(int i=1;i<=n;i++){
		
		res^=(ull)(i*ans[i][0][0]);

		
		
	}cout<<res<<'\n';
}
void PlanA(){
	
}
void PlanB(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++){
			for(int k=j;k<=32;k++){
				ans[i][j][k]=-1e12;
			}
		}
	}
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	} 
	long long val;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=min(i+31,n);j++){
			val=s[j]-s[i-1];
			//cout<<i<<" "<<j<<" "<<val<<endl;
			for(int k=i;k<=j;k++){
				long long &u=ans[k][j-i+1][j-i+1];
				u=max(u,val);
			}
		} 
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=min(32,n);j++){
			for(int k=j+1;k<=min(32,n);k++){
				ans[i][j][k]=max(ans[i][j][k-1],ans[i][k][k]);
			}
		}
	}
	for(int i=1;i<=q;i++){
		ull res=0;
		for(int j=1;j<=n;j++){
			res^=(ull)(j*ans[j][L[i]][R[i]]);
			//cout<<ans[j][L[i]][R[i]]<<" s ";
		} 
		//cout<<endl;
		cout<<res<<'\n';
	}
	return;
}
int main(){
	freopen("query5.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	bool flag=0;
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		if(L[i]!=R[i])flag=0;
		mxr=max(mxr,R[i]);
	}
	if(mxr<=32)PlanB();
	else if(n<=3000)PlanC();
	return 0; 
} 
