#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=30005;
ll n,Q,L,R;
ll a[N],ans[N];
__int128 P;
struct note{
	ll val,id;
	bool friend operator<(note x,note y){
		return x.val<y.val;
	}
};
priority_queue<note> q;
void init(){
	memset(ans,128,sizeof(ans));
}
string s1;
void put(){
	__int128 anss=0,sum=0;
	for(int i=1;i<=n;i++){
		sum=(i*ans[i]+P)%P;
		anss=anss^sum;
	}
	anss=anss-(anss/P)*P;
	if(anss<0)s1="-",anss=-anss;
	else s1="";
	while(anss){
		s1=s1+char(anss%10+'0');
		anss/=10;
	}
	for(int i=s1.size()-1;i>=0;i--) cout<<s1[i];
	cout<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	P=1;
	for(int i=1;i<=64;i++) P*=2;
	cin>>Q;
	while(Q--){
		init();
		cin>>L>>R;
		for(int k=L;k<=R;k++){
			ll cur=0;
			//init
			for(int i=1;i<=k;i++){
				cur+=a[i];
			}
			while(!q.empty()) q.pop();
			q.push({cur,1});
			for(int i=2;i<=n+1;i++){
				int j=i-1;
				while(!q.empty()){
					auto p=q.top();
					if(!(p.id<=j&&(p.id+k-1)>=j)) q.pop();
					else{
						ans[j]=max(ans[j],p.val);
						break;
					}
				}
				if((i+k-1)>n) continue;
				cur-=a[j];
				cur+=a[i+k-1];
				q.push({cur,i});
			}
		}
		put();
	}
	return 0;
}
