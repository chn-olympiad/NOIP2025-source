#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int P=998244353;
typedef long long ll;
int c,t,n,m;
int a[N];
int val[N];
bool flagA=0;
ll ksm(int a,int b){
	ll res=1;
	while(b){
		if(b&1) res=(res*a)%P;
		a=(a*a)%P;
		b>>=1;
	}
	return res%P;
}
struct node{
	int fval,pos,nval,val;
};
node newa[N];
bool cmp(node a,node b){
	if(a.val==b.val){
		return a.fval>b.fval;
		if(a.fval==b.fval){
			return a.pos>b.pos;
		}
	}
	return a.val>b.val;
}
priority_queue<int,vector<int>,greater<int> >Q;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			cout<<ksm(2,n)<<"\n";
		}
		else if(n<=10){
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				memset(newa,0,sizeof(newa));
				memset(val,0,sizeof(val));
				for(int j=0;j<n;j++){
					if((i>>j)&1){
						val[j+1]=2;//price 2
					}
					else val[j+1]=1;//price 1
				}
				for(int j=1;j<=n;j++){
					if(val[j]==1){
						newa[j].val=a[j]*2;
						newa[j].fval=a[j];
						newa[j].nval=1;
						newa[j].pos=j;
					}
					else{
						newa[j].val=a[j];
						newa[j].fval=a[j];
						newa[j].nval=2;
						newa[j].pos=j;
					}
				}
				sort(newa+1,newa+n+1,cmp);
				int tmp=0,nm=m;
				for(int j=1;j<=n;j++){
					if(nm>=newa[j].nval){
						nm-=newa[j].nval;
						tmp+=newa[j].fval;
					}
				}//tmp-> ke qu chu zui da zhi
				int tmp1=0;
				bool flag=0;
				for(int j=0;j<(1<<n);j++){
					nm=m;
					tmp1=0;
					for(int k=0;k<n;k++){
						if((j>>k)&1&&nm>=newa[k+1].nval){
							tmp1+=newa[k+1].fval;
							nm-=newa[k+1].nval;
						}
					}
					if(tmp1>tmp){
						flag=1;
						break;
					}
				}
				if(!flag){
					ans++;
				}
			}
			cout<<ans<<"\n";
		}
/*		else if(m==2){
			sort(a+1,a+n+1);
			for(int i=1;i<=n-2;i++) Q.push(a[i]);
			if(a[n-2]+a[n-1]>a[n]) 
		}*/
	}
	return 0;
}
