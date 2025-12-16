#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
const int N=1e5+10;
int n;
long long m,M,res,ans;
struct Node{
	int x,y;
	bool operator <(const Node &t)const{
		return x<t.x;
	}
}a[N];
int val=2e9,pos;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	M=m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		if(a[i].x+a[i].y<val)val=a[i].x+a[i].y,pos=i;
	ans=res=m/val*2,m%=val;
	long long sum=0;
	int last=2;
	for(int i=1;i<=n;i++){
		sum+=a[i].x,res++;
		if(sum>M)break;
		if(sum>m){
			if(last==2){
				res-=(sum-m)/val*2,m+=(sum-m)/val*val;
				if(m<sum)res--,m+=a[pos].y,last=1;
				if(m<sum)res--,m+=a[pos].x,last=2;
			}
			else{
				res-=(sum-m)/val*2,m+=(sum-m)/val*val;
				if(m<sum)res--,m+=a[pos].x,last=2;
				if(m<sum)res--,m+=a[pos].y,last=1;
			}
		}
		ans=max(ans,res);
	}
	cout<<ans<<'\n';
	return 0;
}