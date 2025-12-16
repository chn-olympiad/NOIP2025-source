#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct cand{
	long long a,b,id;
}v[100005],f[100005];
bool cmpf(cand x,cand y){
	return x.a<y.a;
}
bool cmps(cand x,cand y){
	return x.a+x.b==y.a+y.b?x.a>y.a:x.a+x.b<y.a+y.b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>v[i].a>>v[i].b;
		v[i].id=i;
		f[i].a=v[i].a,f[i].b=v[i].b;
		f[i].id=i;
	}
	sort(v+1,v+1+n,cmps);
	sort(f+1,f+1+n,cmpf);
	//先选完最大的
	bool flag=0;
	long long cst=0,cnt=0;
	while(m>=0){
		flag=!flag;
		if(flag==1) cst=v[1].a;
		else cst=v[1].b;
		if(m<cst) break;
		m-=cst;
		ans++;
		cnt++;
	} 
	f[0].a=INT_MAX;
	//选单个的 只考虑a花费 
	for(int i=n;i>=1&&m>=0;i--){
		if(f[i].id==v[1].id) continue;
		if(f[i].a<=m){
		//	cout<<"cha  "<<f[i].a<<endl;
			m-=f[i].a;
			ans++;
			continue;
		}		
		//替换末尾 
		if(f[i].a<cst&&cnt>0){
		//	cout<<"ti  "<<f[i].a<<endl;
			flag=!flag;
			if(flag==1) cst=v[1].a;
			else cst=v[1].b;
			m+=cst-f[i].a;
			cnt--;
			continue;
		}
		//两个一组替换
		if(f[i].a+f[i-1].a<v[1].a+v[1].b&&cnt>1){//替换末尾 
		//	cout<<"ti2  "<<f[i].a<<" "<<f[i-1].a<<endl;
			m+=v[1].a+v[1].b-f[i].a-f[i-1].a;
			cnt-=2;
			continue;
			
		}
	}cout<<ans;
	return 0;
	   
}

