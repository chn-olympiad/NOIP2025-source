#include<bits/stdc++.h>
#define ull unsigned long long
#define LL long long
using namespace std;
const int N=1e5+10;LL inf=1e11;
int n,m,a[N],z[N],top,f[N];LL h[N];
vector<int>e[N];
LL st[N][22],logg[N];
int Get_min(int l,int r){
	int k=logg[r-l+1];
	if(h[st[l][k]]<h[st[r-(1<<k)+1][k]])return st[l][k];
	return st[r-(1<<k)+1][k];
}
struct nod{int l,r;LL x;}s[N],t[N],sta[N];
int tot,cnt,nex[N],id[N],Nex[N];LL ans[N],val[N];
bool cmp(nod x,nod y){return x.x>y.x;}
bool Cmp(int a,int b){return h[a]>h[b];}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],h[i]=h[i-1]+a[i];
	for(int i=1;i<=n+1;i++)logg[i]=logg[i/2]+1;
	for(int i=1;i<=n+1;i++)logg[i]--;
	for(int i=0;i<=n;i++)st[i][0]=id[i]=i;
	sort(id+1,id+1+n,Cmp);
	for(int k=1;k<=20;k++)
		for(int i=0;i<=n-(1<<k)+1;i++){
			if(h[st[i][k-1]]<h[st[i+(1<<k-1)][k-1]])st[i][k]=st[i][k-1];
			else st[i][k]=st[i+(1<<k-1)][k-1];
		}
	z[0]=n+1; 
	for(int i=n;i>=0;i--){
		while(top&&h[z[top]]>=h[i])top--;
		nex[i]=z[top];z[++top]=i;
		e[z[top]].push_back(i);
	}
	cin>>m;
	for(int ti=1;ti<=m;ti++){
		int l,r;cin>>l>>r;
		for(int i=0;i<=n;i++)f[i]=nex[i];
		for(int i=0;i<=n;i++)ans[i]=val[i]=-inf;
		tot=cnt=0;
		for(int i=l;i<=n;i++){
			int L=max(i-r+1,1)-1,R=max(i-l+1,1)-1;
			R=Get_min(L,R);
			s[++tot]={R+1,i,h[i]-h[R]};
		}
		for(int i=1;i<=n;i++){
			if(id[i]<l)continue;
			int L=max(id[i]-r+1,1)-1,R=max(id[i]-l+1,1)-1;
			R=Get_min(L,R);
			int I=L,tmp;
			while(I<R){
				val[I]=max(val[I],h[id[i]]);
				tmp=f[I];f[I]=R;I=tmp;
			}
		}
		int j=1,L=1,R=0;
		for(int i=0;i<=n;i++){
			Nex[i]=i+1;
			if(val[i]!=-inf)t[++cnt]={i+1,nex[i],val[i]-h[i]};
		}
		sort(t+1,t+1+cnt,cmp);
		for(int i=1;i<=cnt;i++){
			int I=t[i].l,tmp;
			while(I<=t[i].r){
				ans[I]=max(ans[I],t[i].x);
				tmp=Nex[I];Nex[I]=Nex[t[i].r];I=tmp;
			}
		}
		for(int i=1;i<=n;i++){
			while(L<=R&&sta[L].r<i)L++;
			while(j<=tot&&s[j].l==i){
				while(L<=R&&sta[R].x<=s[j].x)R--;
				sta[++R]=s[j];j++;
			}
			ans[i]=max(ans[i],sta[L].x);
		}
		ull Ans=0;
		for(int i=1;i<=n;i++)Ans^=(1ull*i*ans[i]);
		cout<<Ans<<"\n";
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
