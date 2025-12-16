#include<bits/stdc++.h>
using namespace std;
long long n,m,max1=0,max2[100005],ans,ans1; 
struct node{
long long x1,y1,cnt;
}s[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    s[0].cnt=1e10;
    s[0].x1=1e10;
    for(int i=1;i<=n;i++){
        cin>>s[i].x1>>s[i].y1;
        s[i].cnt+=s[i].x1+s[i].y1;
        if(s[max1].cnt>=s[i].cnt){
            max1=i;
        }
        max2[i]=s[i].x1;
    }
    sort(max2+1,max2+n+1);
    ans+=m/s[max1].cnt*2;
    ans1=m%s[max1].cnt;
    int z=1;
    while(ans1){
		if(ans1-max2[z]<0){
			break;
		}else{
			ans1-=max2[z];
			ans++;
		}
		z++;
	}
    cout<<ans;

    return 0;
} 
