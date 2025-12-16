#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int o=998244353;
ll d[N];
int a[N];
struct st{
	int b,c;
}s[N];
bool cmp(st x,st y){
	return x.c>y.c; 
} 
int t,n,m,z;
int c(int l,int r,int x){
	if(x>a[l]) return 0;
	while(l!=r){
		int mid=(l+r)/2;
		if(a[mid]>=x) l=mid+1;
		else r=mid;
	}
	return l;
}
int main(){
	cin>>z>>t;d[0]=1;
	for(int i=1;i<=5000;i++){
		d[i]=d[i-1]*2;
	}
	while(t--){
		int ans=0;
		s[1].b=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<(1<<n);i++){
			int x=i,p=1;
			while(x){
				if(x%2){
				s[p].c=a[p]*2;	
				s[p].b=1;
				}
				else{
					s[p].c=a[p];
					s[p].b=2;
				}
				p++;
				x/=2;
			}
			sort(s+1,s+n+1,cmp);
			int k=m;
			for(int j=0;j<=n;j++){
				m-=s[j].b;
				if(m==2||m==3){
					if(s[j+1].b==1&&s[j+2].b==2){
						if(s[j+1].c<s[j+2].c*2) ans++;
					}
				}
				if(m<=2) break;
			}
			m=k;
		}
		cout<<d[n]-ans<<endl;
	}
} 
