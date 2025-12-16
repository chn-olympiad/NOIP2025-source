#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
bool aaa;
int n,l,r,lg2[50010],MX;
long long a[50010],tot[50010],ansc[50010];
int mx[9000010][13];
struct N{
	int st;
	long long v;
}q[50010];
inline int max(int a,int b){
	return a>b?a:b;
}
int gt(int x,int y){
	return (y-1)*MX+x-1;
}
ll get(int x,int l,int r){
	int d=lg2[r-l+1]-1;
	return max(mx[gt(l,x)][d],mx[gt(r-(1<<d)+1,x)][d]);
}
bool bbb;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//cout<<(&aaa-&bbb)/1048576;
	ios::sync_with_stdio(0);
	cin.tie(0);
	lg2[0]=lg2[1]=1;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		tot[i]=tot[i-1]+a[i];
	}
	int Q;
	cin>>Q;
	if(n<=3000){
		MX=n;
		for(int i=2;i<=n;i++){
			lg2[i]=lg2[i>>1]+1;
		}
		for(int len=1;len<=n;len++){
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(l<=r&&i-q[l].st>=len)l++;
				if(i+len-1<=n){
					while(l<=r&&tot[i+len-1]-tot[i-1]>q[r].v){
	//					cout<<tot[i+len-1]-tot[i-1]<<" "<<q[r].v<<'\n';
						r--;
					}
					q[++r]={i,tot[i+len-1]-tot[i-1]};
				}
				mx[gt(len,i)][0]=q[l].v;
	//			cout<<i<<" "<<len<<" "<<q[l].v<<'\n';
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=12;j++){
				for(int k=1;k+(1<<j)-1<=n;k++){
					mx[gt(k,i)][j]=max(mx[gt(k,i)][j-1],mx[gt(k+(1<<j-1),i)][j-1]);
	//				cout<<k<<" "<<i<<" "<<j<<" "<<mx[k][i][j]<<" "<<mx[k][i][j-1]<<" "<<mx[k+(1<<j-1)][i][j-1]<<'\n';
				}
			}
		}
	//	cout<<6;
		while(Q--){
			int l,r;
			cin>>l>>r;
			ll ans=0;
			for(int i=1;i<=n;i++){
	//			ans=ans^(i*get(i,l,r));
	//			cout<<get(i,l,r)<<" ";
	//			long long cnt=-1e9;
	//			for(int j=l;j<=r;j++){
	//				cnt=max(cnt,mx[j][i][0]);
	//				cout<<l<<" "<<r<<" "<<j<<" "<<mx[j][i][0]<<"\n";
	//			}
	//			cout<<cnt<<" "<<get(i,l,r)<<"\n";
				ans=ans^(i*get(i,l,r));
			}
			cout<<ans<<'\n';
		}
	}
	else if(Q>512){
		while(Q--){
			int L,R;
			cin>>L>>R;
			ll ans=0;
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(l<=r&&i-q[l].st>=L)l++;
				if(i+L-1<=n){
					while(l<=r&&tot[i+L-1]-tot[i-1]>q[r].v){
	//					cout<<tot[i+len-1]-tot[i-1]<<" "<<q[r].v<<'\n';
						r--;
					}
					q[++r]={i,tot[i+L-1]-tot[i-1]};
				}
				ans=(ans^(i*q[l].v));
//				cout<<q[l].v<<" ";
//					mx[gt(len,i)][0]=q[l].v;
	//			cout<<i<<" "<<len<<" "<<q[l].v<<'\n';
			}
			cout<<ans<<'\n';
		}
		
	}
	else{
		MX=32;
		for(int i=2;i<=n;i++){
			lg2[i]=lg2[i>>1]+1;
		}
		for(int len=1;len<=MX;len++){
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(l<=r&&i-q[l].st>=len)l++;
				if(i+len-1<=n){
					while(l<=r&&tot[i+len-1]-tot[i-1]>q[r].v){
	//					cout<<tot[i+len-1]-tot[i-1]<<" "<<q[r].v<<'\n';
						r--;
					}
					q[++r]={i,tot[i+len-1]-tot[i-1]};
				}
				mx[gt(len,i)][0]=q[l].v;
	//			cout<<i<<" "<<len<<" "<<q[l].v<<'\n';
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=12;j++){
				for(int k=1;k+(1<<j)-1<=MX;k++){
					mx[gt(k,i)][j]=max(mx[gt(k,i)][j-1],mx[gt(k+(1<<j-1),i)][j-1]);
	//				cout<<k<<" "<<i<<" "<<j<<" "<<mx[k][i][j]<<" "<<mx[k][i][j-1]<<" "<<mx[k+(1<<j-1)][i][j-1]<<'\n';
				}
			}
		}
	//	cout<<6;
		while(Q--){
			int l,r;
			cin>>l>>r;
			ll ans=0;
			for(int i=1;i<=n;i++){
	//			ans=ans^(i*get(i,l,r));
	//			cout<<get(i,l,r)<<" ";
	//			long long cnt=-1e9;
	//			for(int j=l;j<=r;j++){
	//				cnt=max(cnt,mx[j][i][0]);
	//				cout<<l<<" "<<r<<" "<<j<<" "<<mx[j][i][0]<<"\n";
	//			}
	//			cout<<cnt<<" "<<get(i,l,r)<<"\n";
				ans=ans^(i*get(i,l,r));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
4
2 4 -5 1
4
1 1
2 2
3 3
4 4
fc D:\GD-1154\query\query.out D:\GD-1154\query\query4.ans
*/
