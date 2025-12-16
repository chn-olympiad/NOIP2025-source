#include<bits/stdc++.h>
using namespace std;
long long n,m;
int ji,ou;
int pr(int ji,int ou)
{
	int ans=0,cnt=0;
	int sum=1;
	while(ans<m)
	{
		if(sum%2!=0)
			ans=ans+ji;
		else ans=ans+ou;
		cnt++;
		sum++;
	}
	if(ans>m)
		cnt--;
	return cnt;
}

int maxxx(int cnt)
{
	int minn=-1;
	if(cnt>minn)
		minn=cnt;
	return minn;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int pr_ans;
	int maxxx_ans;
	int minnn=-1;
	for(int i=1;i<=n;i++)
	{
		cin>>ji>>ou;
		pr_ans=pr(ji,ou);
		maxxx_ans=maxxx(pr_ans);
		if(maxxx_ans>minnn)
			minnn=maxxx_ans;
	}
		cout<<minnn<<endl;
return 0;
}
