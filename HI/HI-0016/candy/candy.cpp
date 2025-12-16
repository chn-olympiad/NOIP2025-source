#include<bits/stdc++.h> 
using namespace std;
int cdodd[100005],cdeven[100005],n,ans;
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",cdodd+i,cdeven+i);
		cdeven[i]+=cdodd[i];
	}
	sort(cdodd+1,cdodd+n+1);
	sort(cdeven+1,cdeven+n+1);
	int k=1;
	for(k;cdodd[k]*2<=cdeven[1]&&m-cdodd[k]>=0;k++){
		ans++;
		m-=cdodd[k];
	}
	ans+=m/cdeven[1]*2;
	m-=m/cdeven[1]*cdeven[1];
	if(m+cdodd[k]>=cdeven[1])ans++;
	printf("%d",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
