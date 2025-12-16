#include<bits/stdc++.h>
using namespace std;
const long long v=998244353;
bool cmp(int a,int b){
	return a>b;
}

long long ksm(long long a,long long b)
{
	long long ans=1;
	while(b>1){
		if(!b%2){
		    ans*=a;
			ans%=v;
		    b--;
	    }
	    a*=a;
	    a%=v;
	    b>>1;
	}
	return ans;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int _=0;_<T;_++){
		int n,m;
		scanf("%d%d",&n,&m);
		int a[n];
		for(int i=0;i<n;i++) scanf("%d",&a[i]);
		sort(a,a+n,cmp);
		int aax=a[0];
		int k=0;
		for(int i=0;i<n&&!(a[i]^aax);i++)
		{
			k++;
		}
		long long kind=1;
		kind=ksm(2,k)+v-1;
		kind%=v;
		kind*=ksm(2,n-k)%v;
		cout<<kind<<endl;
	}
	
	return 0;
}
