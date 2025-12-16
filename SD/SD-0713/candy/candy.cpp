#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,k;stack<int>st;
struct node{
	int a,b; 
}c[100005];
bool cmp(node x,node y){
	return x.a+x.b<y.a+y.b;
}
bool cmp2(node x,node y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;k=m;
	for(int i=1;i<=n;i++)cin>>c[i].a>>c[i].b;
	sort(c+1,c+n+1,cmp);
	int ma=c[1].a,mb=c[1].b;
//	cout<<ma<<' '<<mb<<'\n';
	sort(c+1,c+n+1,cmp2);
	int ans=0;bool f=0;
	for(int i=1;i<=n;i++){
		if(k<c[i].a)break;
//		cout<<c[i].a<<' '<<c[i].b<<'\n';
		if(c[i].a==ma&&c[i].b==mb&&!f){f=1;continue;}
		k-=c[i].a;ans++;
		if(c[i].a>=min(ma,mb))st.push(c[i].a);
	}
//	cout<<'\n';
	while(!st.empty()){
		if(st.size()==1){
			//cout<<"TOP:"<<st.top()<<'\n';
			if(st.top()>=min(ma,mb))/*cout<<"CHANGED\n",*/k+=st.top(),ans--;
			st.pop();
			break;
		}
		int x=st.top();st.pop();
		int y=st.top();st.pop();
		//cout<<"TOP:"<<x<<' '<<"TOP:"<<y<<'\n';
		if(x+y>=ma+mb)/*cout<<"CHANGED\n",*/k+=x+y,ans-=2;
	}
//	cout<<'\n'<<ans<<' '<<'\n'<<k<<'\n';
	ans+=k/(ma+mb)*2;k%=ma+mb; 
	cout<<(k>=ma?ans+1:ans);
	return 0;
}
