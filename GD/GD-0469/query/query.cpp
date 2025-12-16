#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=50005;
const ll inf=1e18;
int cxlg[N+5];
ll as[N+5][20],sm[N+5],a[N];
int qry(int l,int r){
	int t=cxlg[r-l+1];
	return max(as[l][t],as[r+1-(1<<t)][t]);
}
int n;
struct SEG{
	ll maxx[12005];
	void add(int p,int s,int t,int x,ll k){
		maxx[p]=max(maxx[p],k);
		if(s==t)return;
		int mid=(s+t)/2;
		if(x<=mid)add(p*2,s,mid,x,k);
		else add(p*2+1,mid+1,t,x,k);
	}
	ll query(int p,int s,int t,int l,int r){
//		cout<<p<<" "<<s<<" "<<t<<" "<<l<<" "<<r<<"\n";
		if(l<=s&&t<=r)return maxx[p];
		int mid=(s+t)/2;
		ll res=-inf;
		if(l<=mid)res=max(res,query(p*2,s,mid,l,r));
		if(r>mid)res=max(res,query(p*2+1,mid+1,t,l,r));
		return res;
	}
};
void calc(int k){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=17;j++)as[i][j]=-inf;
	}
	int mx=n+1-k;
	for(int i=1;i<=mx;i++){
		as[i][0]=sm[i+k-1]-sm[i-1];
	}
	//cout<<"SSSS::"<<as[2][0]<<"\n";
	for(int j=1;j<=17;j++){
		for(int i=1;(1<<j)+i-1<=n;i++){
		//	cout<<"NOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO"<<i<<" "<<j<<"\n";
			as[i][j]=max(as[i][j-1],as[i+(1<<(j-1))-1][j-1]);
		}
	}
//	cout<<"SSSS22222::"<<as[2][1]<<"\n";
}
SEG A[3005];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sm[i]=sm[i-1]+a[i];
	}
	cxlg[0]=-1;
	for(int i=1;i<=50000;i++){
		cxlg[i]=cxlg[i/2]+1;
	}
	
	
	if(n<=3000){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=12000;j++){
				A[i].maxx[j]=-inf;
			}	
		}
		
		for(int k=1;k<=n;k++){
		//int k=3;
			calc(k);
			for(int i=1;i<=n;i++){
				int l=max(i-k+1,1),r=i;
				if(i==n){
			//		cout<<"MANN::"<<l<<" "<<r<<"\n";
				}
				int t=cxlg[r-l+1];
		//	if(i==n)	cout<<t<<" "<<as[3][1]<<"XINBA::"<<max(as[l][t],as[r+1-(1<<t)][t]);
				A[i].add(1,1,n,k,max(as[l][t],as[r+1-(1<<t)][t]));
			}
		}
		int q;
		cin>>q;
		for(int i=1;i<=q;i++){
			int l,r;
			cin>>l>>r;
			unsigned ll as=0;
			for(int j=1;j<=n;j++){
			unsigned ll	tmp=A[j].query(1,1,n,l,r);//cout<<"CX::";
		//	cout<<tmp<<"\n";
				tmp=tmp*j;
			//	cout<<tmp<<"\n";
				as=as^tmp;
			}
			cout<<as<<"\n";
		}
	}
}
/*
4
2 4 -5 1
1
1 2
*/
