#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
long long n,m,ans=0;
struct node{
    long long b1,b2,id,sum;
}a[MAXN];
node b[MAXN];
int vis[MAXN];
bool cmp1(node x,node y){
    return x.sum<y.sum;
}
bool cmp2(node x,node y){
    return x.b1<y.b1;
}

int main(){
     freopen("candy.in","r",stdin);
     freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].b1>>a[i].b2;
        b[i].b1=a[i].b1;
        b[i].b2=a[i].b2;
        a[i].id=b[i].id=i;
        b[i].sum=a[i].sum=a[i].b1+a[i].b2;
    }
    sort(a+1,a+1+n,cmp1);
    sort(b+1,b+1+n,cmp2);
    int t=a[1].id;
    int k=0,mm=0;
    int flag=0;
    for(int i=1;i<=n;i++){
		if(b[i].id==t){
			mm=i;
			break;
		}
	}		
     for(int i=1;i<=n&&m>=b[i].b1;i++){
        if(b[i].b1>=min(a[1].b1,a[1].b2)){
            k=i;
            break;
        } 
        vis[i]=1;
        m-=b[i].b1;
        ans++;
    }
    while(m>=a[1].sum){
        if(b[k].b1+b[k+1].b1>=a[1].sum||k==n)break;
        if(k==mm){
            flag+=1;
            flag%=2;
        }
        ans+=1;
        m-=b[k].b1;
        vis[k]=1;
        k++;
    }
    while(m>=a[1].sum){
        m-=a[1].sum;
        ans+=2;
    }
    for(int i=1;i<=n;i++){
        if(vis[i])continue;
        int now=b[i].b1;
        if(flag==0){
            if(a[1].b1<b[i].b1){
                now=a[1].b1;
                flag=3;
            }
        }
        if(flag==1){
            if(a[1].b2<b[i].b1){
                now=a[1].b2;
                flag=3;
            }
        }
        if(m<now)break;
        m-=now;
        ans++;
    }
    cout<<ans;
    return 0;
}
