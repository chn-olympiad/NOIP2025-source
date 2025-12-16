#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int rd(){char t;int res=0,f=1;
	while(t<'0'||t>'9'){if(t=='-')f=-1;t=getchar();}
	while('0'<=t&&t<='9')res=res*10+t-'0',t=getchar();
	return res*f;
}void wt(__int128 x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);putchar(x%10+'0');
return;}
const int N=5e4+100;
int n,a[N],lg[N],st[N][19],pre[N];
int query(int l,int r){
	int lgg=lg[r-l+1];//cerr<<lgg<<endl;
//	cerr<<l<<' '<<r-(1<<lgg)+1<<' '<<' '<<st[l][lgg]<<' '<<st[r-(1<<lgg)+1][lgg]<<endl;
	return max(st[l][lgg],st[r-(1<<lgg)+1][lgg]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();lg[1]=0;
	for(int i=2;i<=n;i++)lg[i]=lg[(i>>1)]+1;
	for(int i=1;i<=n;i++)st[i][0]=(a[i]=rd());
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int j=1;j<=lg[n];j++){//cerr<<j<<endl;
		for(int i=1;i<=n;i++){
//			cerr<<i<<' '<<j<<endl;
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
//			cerr<<i<<' '<<j<<endl;
		}
	}//cerr<<'a';
//	for(int i=1;i<=n;i++){
//		for(int j=i;j<=n;j++){
//			cerr<<i<<' '<<j<<endl;
//			cerr<<i<<' '<<j<<' '<<query(i,j)<<endl;
//		}
//	}
	int q=rd();while(q--){
		int L=rd(),R=rd();
		__int128 ans=0;
		for(int i=1,tmp=-1e18;i<=n;i++,tmp=-1e18){
			for(int j=L;j<=R;j++){
				for(int k=max(i-j+1,1LL);k<=i;k++){
//					cerr<<"LR"<<k<<endl;
					tmp=max(tmp,(pre[max(k+j-1,1LL)]-pre[k-1]));
				}
			}
			__int128 tt=(i*tmp);
//			printf("tt"),wt(tt),putchar(endl);
			if(tt<0)tt+=(1<<64);
			ans^=(tt);
		}wt(ans),putchar(endl);
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}

