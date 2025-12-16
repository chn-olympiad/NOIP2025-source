#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,m,sum,ans,minc=0x7ffffffff;
struct node{
	ll a,b,c;
}arr[100001]; 
struct nodee{
	ll a,i;
	bool operator < (const nodee &A)const{
		return A.a<a;
	}
};priority_queue<nodee>q; 
int main(){
	freopen("candy7.in","r",stdin);
	freopen("candy7.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>arr[i].a>>arr[i].b;
		arr[i].c=arr[i].a+arr[i].b;
		minc=min(arr[i].c,minc);
		q.push({arr[i].a,i});
	}ans=m/minc*2;
	while(m>=q.top().a&&q.top().a*2<=minc){
		m-=q.top().a;
		sum++;
		ans=max(sum+m/minc*2,ans);
		if(q.top().a==arr[q.top().i].a){
			int nex=arr[q.top().i].b;
			int i=q.top().i;
			q.pop();
			q.push({nex,i});
		}else{
			int nex=arr[q.top().i].a;
			int i=q.top().i;
			q.pop();
			q.push({nex,i});
		}
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
