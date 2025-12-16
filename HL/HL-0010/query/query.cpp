#include<iostream>
#include<cstdio>
#include<algorithm>
#include<unordered_map>
#include<cstring>
#include<cmath>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5,Q=1050;
const ll linf=0x3f3f3f3f3f3f3f3f;

int a[N];
ll pre[N];

int q[N],f,b;

unordered_map<int,unordered_map<int,ll> > k;

int l[Q],nxt[Q];
struct quest{
	int l,r;
	int id;
}qu[Q];
inline bool com(quest x,quest y){
	return x.r<y.r;
}
ull ans[Q];
ll ktmp[N];
__int128 atmp[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
//	cout << 0ull-1;
	int n,qq;cin >> n;
	for (int i=1;i<=n;i++){
		cin >> a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin >> qq;
	l[1]=1;
	for (int i=1;i<=qq;i++){
		cin >> qu[i].l >> qu[i].r;
		l[i+1]=qu[i].l;
		qu[i].id=i;
	}
	sort(qu+1,qu+qq+1,com);
	sort(l+1,l+qq+2);
	int llen=unique(l+1,l+qq+2)-l-1;
	for (int i=1;i<=llen;i++) nxt[i]=i-1;
	int u=1,li=2,qi=1;
	for (int i=1;i<=n;i++) k[u][i]=-linf;
	for (int d=1;d<=n;d++){
		if (d==l[li]){
			u=li;
			for (int i=1;i<=n;i++) k[u][i]=-linf;
			li++;
		}
		f=1,b=0;
		ll tmp=0;
//		printf("d:%d\n",d);
		for (int i=1;i<=n;i++){
			if (i+d-1<=n) tmp=pre[i+d-1]-pre[i-1];
			while(f<=b && i+d-1<=n && tmp>=pre[q[b]+d-1]-pre[q[b]-1]) b--;
			while(f<=b && q[f]<=i-d) f++;
			if (i+d-1<=n) q[++b]=i;
			k[u][i]=max(k[u][i],(pre[q[f]+d-1]-pre[q[f]-1]));
//			printf("%d:%lld\n",i,(pre[q[f]+d-1]-pre[q[f]-1]));
		}
//		cout << "\n\n";
		while(qu[qi].r==d){
            for (int i=1;i<=n;i++) atmp[i]=-linf;
			if (l[u]==qu[qi].l){
				for (int i=1;i<=n;i++) atmp[i]=k[u][i];
				if (l[u]!=1){
					for (int i=1;i<=n;i++) k[nxt[u]][i]=max(k[nxt[u]][i],k[u][i]);
					nxt[li]=nxt[u];u=nxt[u];
				}
			}
			else{
				int j,p,y;
				for (j=u;l[j]>=qu[qi].l;y=p,p=j,j=nxt[j]){
					for (int i=1;i<=n;i++) atmp[i]=max(atmp[i],(__int128)k[j][i]);
				}
				if (l[p]!=1){
					for (int i=1;i<=n;i++) k[j][i]=max(k[j][i],k[p][i]);
					nxt[y]=j;
				}
			}
			__int128 c11=1;
			for (int i=1;i<=n;i++){
				ans[qu[qi].id]^=(ull)(1ll*atmp[i]*i+(c11<<64));
//				cout << (atmp[i]*i) << ' ';
			}
			qi++;
		}
	}
	for (int i=1;i<=qq;i++) cout << ans[i] << '\n';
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
