#include<bits/stdc++.h> 
using namespace std;
long long a[210101],b[210101];
//long long ad[210101];
struct re{
	long long a;
	int i;
}ad[210101];int n,k;long long ans=1e9;	int t=0;int f=0;
	bool flag=0;
	int sum=0;
	int lp=0;
bool cmp(re a,re b){
	return a.a<=b.a;
}
long long work(int op,int k){
	int xp=0;
	sum=0;
	//cout<<op<<' ';
	//for(int i=1;)
	//cout<<k/ans*2;
	
	int fa=0;
	for(int i=1;i<=op;i++){
		if(k>0&&k-ad[i].a>=0&&(ad[i].a!=f||fa||lp>op)){
			k-=ad[i].a;
			//cout<<ad[i].a<<" ";
			//cout<<sum;
			sum++;
			xp=i;
			//cout<<k<<'\n';
			//cout<<k<<'\n';
		}else if(ad[i].a==f)fa=1;
	}
	
	//cout<<k<<' ';
	//cout<<k<<' '<<ans;
	int w=k%ans;
	//cout<<w;
	for(int i=xp+1;i<=n;i++){
		if(fa){
			if(w>0&&w-f>=0)w-=f,fa=0,sum++;
		}
		//cout<<ad[i].a<<' ';
		if(w>0&&w-ad[i].a>=0){
			w-=ad[i].a;
			sum++;
		}
	}
	for(int i=1;i<=xp;i++){
		if(w>0&&w-b[ad[i].i]>=0){
			w-=b[ad[i].i];
			sum++;
		}
	}
//	cout<<w<<' '<<f;
	return sum+(k/ans)*2;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candu.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],ad[i].a=a[i],ad[i].i=i;
	for(int i=1;i<=n;i++){
		if(ans>a[i]+b[i]){
			ans=min(a[i]+b[i],ans);
			t=i;
			f=a[i];
		}
	}
	int op=0;
	sort(ad+1,ad+n+1,cmp);
	/*
	for(int i=1;i<=n;i++){
		cout<<ad[i].a<<' ';
	}*/
	for(int i=n;i>=2;i--){
		if(ans>ad[i-1].a+ad[i].a&&!flag){
			op=i;
			flag=1;
			//break;
		}else if(ad[i].a==f&&!lp){
			lp=i;
		}
	}
	cout<<max(work(op,k),work(op-1,k));
//	else cout<<sum+k/ans*2; 
	return 0; 
}
