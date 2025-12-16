#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
	int v,p,id;
}a[N];
bool cmp(node a,node b){
	double pa=1.0*a.v/a.p,pb=1.0*b.v/b.p;
	return (pa==pb?pa>pb: a.v!=b.v? a.v>b.v:a.id<b.id);
}
int n,m;
int f[10][N];
int cnt,sum;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			a[i].id=i;
		}
		if(n<=10){
			for(int i=0;i<=(1<<n)-1;i++){
				cnt=m;
				int ans=0,fl=0;
				for(int j=1;j<=n;j++){
					if(i>>(j-1)&1){
						a[j].p=2;
					}
					else a[j].p=1;
				}
				sort(a+1,a+n+1,cmp);
				for(int j=1;j<=n;j++){
					if(cnt-a[j].p>=0)cnt-=a[j].p,ans+=a[j].v;
				}
				for(int j=1;j<=n;j++){
					for(int k=a[j].p;k<=m;k++){
						f[j&1][k]=max(f[j&1][k],f[(j-1)&1][k-a[j].p]+a[j].v);
					}
				}
				if(ans==f[n&1][m]){
					sum++;
				} 
				for(int j=1;j<=n;j++){
					a[j].p=0;
				}
				for(int j=1;i<=n*2;j++){
					f[0][j]=f[1][j]=0;
				}
				cout<<sum<<"\n";
			}
		}
		else{
			cout<<0<<"\n";
		}
	}
}
/*
又是我，SD-600，T2依然是歌，有兴趣可以猜猜语言和歌名？ 
Ah,sije pouvais vivre dans l'eau,
le monde sera it-il plus beau.
Nous pardon neras-tu,o chere mere?
L'eau dans son ca-ourant fait danser noevies， 
Et la cit e elle nourrit.
Ainsi que toi mon dous am……
后面背不过啦！
谜底将在我的T3揭晓。 
*/
