#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005],s[50005],an[3005][3005],st[3005][3005][13],qu[50005],t,w;
int an2[40][50005];
inline int get(int l,int r){
	return s[r]-s[l-1];
}
inline int getma(int i,int l,int r){
	int lg=log2(r-l+1);
	return max(st[l][i][lg],st[r-(1<<lg)+1][i][lg]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	if(n<=3000){
		for(int i=1;i<=n;i++){
			t=1;
			w=0;
			for(int j=1;j+i-1<=n;j++){
				while(t<=w&&qu[t]+i-1<j){
					t++;
				}
				while(t<=w&&get(qu[w],qu[w]+i-1)<get(j,j+i-1)){
					w--;
				}
				w++;
				qu[w]=j;
				an[i][j]=get(qu[t],qu[t]+i-1);
			}
			if(i==1){
				continue;
			}
			for(int j=n-i+2;j<=n;j++){
				while(t<=w&&qu[t]+i-1<j){
					t++;
				}
				an[i][j]=get(qu[t],qu[t]+i-1);
			}
		}
		for(int j=1;j<=n;j++){
			for(int i=1;i<=n;i++){
				st[i][j][0]=an[i][j];
			}
			for(int k=1;k<=11;k++){
				for(int i=1;i+(1<<(k-1))<=n;i++){
					st[i][j][k]=max(st[i][j][k-1],st[i+(1<<(k-1))][j][k-1]);
				}
			}
		}
		while(q--){
			int l,r;
			cin>>l>>r;
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				ans^=i*(unsigned long long)(getma(i,l,r));
			}
			cout<<ans<<"\n";
		}
	}else{
		for(int i=1;i<=32;i++){
			t=1;
			w=0;
			for(int j=1;j+i-1<=n;j++){
				while(t<=w&&qu[t]+i-1<j){
					t++;
				}
				while(t<=w&&get(qu[w],qu[w]+i-1)<get(j,j+i-1)){
					w--;
				}
				w++;
				qu[w]=j;
				an2[i][j]=get(qu[t],qu[t]+i-1);
			}
			if(i==1){
				continue;
			}
			for(int j=n-i+2;j<=n;j++){
				while(t<=w&&qu[t]+i-1<j){
					t++;
				}
				an2[i][j]=get(qu[t],qu[t]+i-1);
			}
		}
		while(q--){
			int l,r;
			cin>>l>>r;
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				int op=-0x3f3f3f3f;
				for(int j=l;j<=r;j++){
					op=max(op,an2[j][i]);
				}
				ans^=i*(unsigned long long)(op);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
//11:40 20pts
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
