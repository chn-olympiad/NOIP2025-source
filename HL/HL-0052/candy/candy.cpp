 #include<bits/stdc++.h>
 using namespace std;
 long long m,n;
 long long ma=0,re=0, con=0;
 int c[200001];
 int bo[100301];
 bool cmp(int x,int y){
 	return x<y;
 }
 int main(){
	freopen("candy.in","r",stdin);
 	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
		c[i]=a+b;
		con=con+a;
		bo[i]=a;
	}
	sort(c+1,c+1+n,cmp);	
	ma=m/c[1];re=m%c[1];
	ma=ma*2;
	sort(bo+1,bo+n+1,cmp);
	long long maxx=ma;
	for(int ll=0;ll<=ma/2;ll++){
		long long ree=re+ll*c[1],maa=ma-2*ll;
		if(ree>con){
			maxx=max(maxx,maa+n);
			break;
		}
		for(int i=1;i<=n;i++){
			if(ree-bo[i]>=0){
				ree=ree-bo[i];maa++;
			}
			if(ree<=0){
				maxx=max(maxx,maa);
				break;
			}
		}
		maxx=max(maxx,maa);
	}
	cout<<maxx;
 	return 0;
 }
