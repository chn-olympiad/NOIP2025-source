#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long x,y;
}c[100001];
long long n,m,ans=0;
bool cpp(candy c1,candy c2){
	return c1.x<c2.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long f=1,xymin=2000000001,xyhalf=n;
	for(int i=0;i<n;i+=1){
		cin>>c[i].x>>c[i].y;
		if(c[i].x!=c[i].y){
			f=0;
		}
		if(c[i].x+c[i].y<xymin){
			xymin=c[i].x+c[i].y;
		}
	}
	sort(c,c+n,cpp);
	if(f){
		int cmin=xymin/2;
		cout<<m/cmin<<"\n";
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	for(int i=0;i<n;i+=1){
		if(c[i].x>xymin/2){
			xyhalf=i;
			break;
		}
		ans+=1;
		m-=c[i].x;
		if(m<0){
			cout<<ans-1<<"\n";
			fclose(stdin);
			fclose(stdout);
			return 0;
		}
	}
	ans+=m/xymin*2;
	m-=m/xymin*xymin;
	if(xyhalf<n){
		if(m>=c[xyhalf].x){
			cout<<ans+1<<"\n";
			fclose(stdin);
			fclose(stdout);
			return 0;
		}
	}
	if(xyhalf>0){
		if(m+c[xyhalf-1].x>=xymin){
			cout<<ans+1<<"\n";
			fclose(stdin);
			fclose(stdout);
			return 0;
		}
	}
	cout<<ans<<"\n";
	fclose(stdin);
	fclose(stdout);
	return 0;
}
