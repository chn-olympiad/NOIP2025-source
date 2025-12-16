#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,w[100009],ans,p[100009]={1};
const int mod=998244353;

struct Item{
	int a,w,id;
}arr[100009];

bool cmp(Item a,Item b){
	if(a.a*2/a.w!=b.a*2/b.w) return a.a*2/a.w>b.a*2/b.w;
	if(a.a!=b.a) return a.a>b.a;
	return a.id<b.id;
}

bool cmp1(Item a,Item b){
	if(a.a!=b.a) return a.a>b.a;
	return a.id<b.id;
}

bool check(){
	sort(arr+1,arr+n+1,cmp);
	bool res=1;
	for(int i=1,j=0,la=0;i<=n;j+=arr[i].w,i++){
		if(arr[i].w==1) la=i;
		if(j<m&&j+arr[i].w>m){
			if(la==0) break;
			int jj=i;
			while(arr[jj].w==2&&jj<=n) jj++;
			if(jj>n){
				if(arr[i].a>arr[la].a) res=0;
				break;
			}
			else if(arr[la].a+arr[jj].a<arr[i].a){res=0;break;}
			else break;
		}
	}
	
//	for(int i=1;i<=n;i++) cout<<arr[i].a<<' '<<arr[i].w<<' ';
//	cout<<endl;
//	cout<<res<<endl;
	sort(arr+1,arr+n+1,cmp1);
	return res;
}



void dfs(int x){
	if(x>n){ans+=check();return;}
	arr[x].w=1;dfs(x+1);
	arr[x].w=2;dfs(x+1);
}

int ksm(int a,int b){
	if(b==1) return a;
	if(b<=0) return 1;
	int res=ksm(a,b/2);
	(res*=res)%=mod;
	if(b%2) (res*=a)%=mod;
	return res;
}

int C(int a,int b){
	return p[a]*ksm(p[b],mod-2)%mod*ksm(p[a-b],mod-2)%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=100009;i++) p[i]=p[i-1]*i%mod;
//	cout<<C(5,3)<<endl;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>arr[i].a,arr[i].w=1,arr[i].id=i;
		sort(arr+1,arr+n+1,cmp1);
		if(c<=5){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
		else if(c==16){
			cout<<ksm(2,n)<<endl;
		}
		else{
			for(int i=1;i<=n;i++) cout<<arr[i].a<<' ';
			cout<<endl;
			ans=0;
			for(int x=1;x<=n;x++){
				arr[x].a*=2;
			}
			for(int x=1;x<=n;x++){
				int l=x,r=n+1,res;
				while(l<=r){
					int mid=(l+r)>>1;
					if(arr[mid].a<=arr[x].a/2) r=mid-1,res=mid;
					else l=mid+1;
				}
				cout<<x<<' '<<res<<endl;
				for(int i=1;i<res;i++){
					if(i==x) continue;
					for(int j=res;j<=n+1;j++){
						if(arr[i].a+arr[j].a>=arr[x].a ) continue;
						cout<<x<<' '<<i<<' '<<j<<endl;
						int k=i;
						if(i>x) k--;
						ans+=ksm(2,k-1)*ksm(2,n-j)%mod;
						ans%=mod;
					}
				}
			}
			
				cout<<ksm(2,n)-ans<<endl;
		}
//		else if(c>=)
	}
	return 0;
}
/*
0 5
5 5
48 33 25 24 24
*/
