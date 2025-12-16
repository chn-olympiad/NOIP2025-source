#include<bits/stdc++.h>
#define int long long 
#define M 998244353
#define N 5005
using namespace std;
int C,T,n,m,a[N];
double c[N];
struct MRS{
	int a,b,d,fz,fm;
}a1[N],a2[N];
bool cmp1(MRS x,MRS y){
	if(x.fz*y.fm==x.fm*y.fz)return x.a>y.a;
	return x.fz*y.fm>x.fm*y.fz;
}
bool cmp2(MRS x,MRS y){
	if(x.d==y.d)return x.a>y.a;
	return x.d>y.d;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=40){
			int js=0;
			for(int i=0;i<=((1<<n)-1);i++){
				memset(a1,0,sizeof a1);
				memset(a2,0,sizeof a2);
				int cnt=0,x=i;
				while(x){
					a1[++cnt].b=a2[cnt].b=x%2;
					x/=2;
				}
				reverse(a1+1,a1+1+n);
				reverse(a2+1,a2+1+n);
				for(int i=1;i<=n;i++)a1[i].a=a2[i].a=a[i],a1[i].b++,a2[i].b++;
//				for(int j=1;j<=n;j++)cout<<a1[j].b;
//				cout<<'\n';
				for(int j=1;j<=n;j++){
					a1[j].fz=a1[j].a;
					a1[j].fm=a1[j].b;
					if(a2[j].b==2)a2[j].d=(a2[j].a+1)/a2[j].b;
					else a2[j].d=a2[j].a/a2[j].b;
				}
				sort(a1+1,a1+1+n,cmp1);
				sort(a2+1,a2+1+n,cmp2);
//				for(int i=1;i<=n;i++){
//					cout<<a1[i].a<<' '<<a1[i].b<<' '<<'\n';
//				}
				int mm=m,ans1=0,ans2=0;
	//			cout<<mm<<'\n';
				for(int j=1;j<=n;j++){
					if(mm<a1[j].b)continue;
					else{
						mm-=a1[j].b;
						ans1+=a1[j].a;
	//					cout<<ans1<<'\n';
					}
				}
				mm=m;
//				cout<<'\n';
//				for(int i=1;i<=n;i++){
//					cout<<a2[i].a<<' '<<a2[i].b<<' '<<a2[i].d<<'\n';
//				}
				for(int j=1;j<=n;j++){
					if(mm<a2[j].b)continue;
					else{
						mm-=a2[j].b;
						ans2+=a2[j].a;
					}
				}
				if(ans1==ans2)js++;
//				cout<<ans1<<' '<<ans2<<'\n';
			}
			cout<<js<<'\n';
		}else cout<<(1<<n)<<'\n';
	}
	return 0;
} 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5
*/
