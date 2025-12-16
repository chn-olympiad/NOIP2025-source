#include<iostream>
#include<algorithm>
using namespace std;
const int N=100005;
int n,m,c1[N],c2[N],a,b,ans,cc,cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a>>b;
		c1[i]=a;
		c2[i]=a+b;
	}
	sort(c1,c1+n);
	sort(c2,c2+n);
	cc=m/c2[0];
	ans+=2*cc;
	m-=c2[0]*cc;
	while(1){
		if(m>=c1[cnt]){
			m-=c1[cnt];
			ans++;
			cnt++;
		}else{
			break;
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
