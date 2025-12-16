#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long inf=0x3f3f3f3f;
int n;
long long m,ans,an,a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    memset(a,inf,sizeof(a));
    memset(b,inf,sizeof(b));
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
	long long s=m/b[1];
	for(int i=0;i<=s;i++){
		long long q=m;
		an=i*2;
		q-=i*b[1];
		for(int j=1;q>=a[j];j++){
			an++;
			q-=a[j];
		}
		ans=max(an,ans);
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
    return 0;
}
