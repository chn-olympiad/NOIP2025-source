#include<iostream>
#include<algorithm>
using namespace std;
struct node{
    long long xjb;
    int price;
    int ord;
}lst[10050];
bool cmp(node aa,node bb){
    return aa.xjb>bb.xjb||(aa.xjb==bb.xjb&&aa.price>bb.price);
}
long long triangle[2050][2050]={0};
long long a[10050]={0};
long long xjbord[10050]={0};
long long xjbsort[10050]={0};
int myqueue[20050]={0};
int topq=-1;
int talq=0;
int twocnt[10050]={0};
int nextone[10050]={0};
long long factorial[10050]={0};
long long tp[10050]={0};
long long zh(long long m,long long n){
    if(m<2||n<2)return 1;
    return triangle[m-2][n-2];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,ttt;
    cin>>c>>ttt;
    factorial[1]=1;
    for(int i=2;i<=10000;i++)factorial[i]=(i*factorial[i-1])%998244353;
    tp[1]=2;
    for(int i=2;i<=10000;i++)tp[i]=(tp[i-1]*2)%998244353;
    for(int i=0;i<=2000;i++)triangle[i][0]=1;
    for(int i=0;i<=2000;i++)triangle[0][i]=1;
    for(int i=1;i<=2000;i++){
        for(int j=1;j<=2000;j++)triangle[i][j]=(triangle[i][j-1]+triangle[i-1][j])%998244353;
    }
    for(int sss=0;sss<ttt;sss++){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            lst[2*i].xjb=a[i];
            lst[2*i-1].xjb=a[i]*2;
            lst[2*i].price=2;
            lst[2*i-1].price=1;
            lst[2*i].ord=i;
            lst[2*i-1].ord=i;
        }
        sort(lst+1,lst+1+2*n,cmp);
//        for(int i=1;i<=2*n;i++)cout<<lst[i].xjb<<" ";
//        for(int i=1;i<=2*n;i++){
//            if(lst[i].price==2)twocnt[i]=twocnt[i-1]+1;
//            else twocnt=twocnt[i-1];
//        }
        lst[2*n+1].xjb=0;
        nextone[2*n]=2*n+1;
//        for(int i=1;i<=2*n;i++)cout<<lst[i].xjb<<" ";
//        cout<<endl;
//        for(int i=1;i<=2*n;i++)cout<<lst[i].price<<" ";
//        cout<<endl;
        for(int i=2*n-1;i>0;i--){
            if(lst[i].price==1)nextone[i]=i;
            else nextone[i]=i+1;
        }
        long long ans=0;
        for(int i=1;i<=2*n;i++){
            if(lst[i].price==1){
                topq++;
                myqueue[topq]=i;
                //1-2:talq 1-?:topq-talq money:m-1
                for(int j=0;j<=topq-talq;j++){//j=1cnt
                    if(talq>m-1-j||m-1-j>2*talq)continue;
                    int t=m-1-j-talq;
//                    cout<<talq<<" "<<t<<" "<<topq-talq<<" "<<j<<endl;
//                    cout<<i<<endl;
                    ans+=((zh(talq,t)*zh(topq-talq,j))%998244353)*tp[n-topq-1];
                    ans%=998244353;
                }
            }
            else{
                talq++;
                //1-2:talq-1 1-?:topq-talq+1 money:m-2
                for(int j=0;j<=topq-talq;j++){//j=1cnt
                    if(talq-1>m-2-j||m-2-j>2*talq-2)continue;
                    int t=m-2-j-(talq-1);
                    ans+=((zh(talq-1,t)*zh(topq-talq,j))%998244353)*tp[n-topq-1];
                    ans%=998244353;
                }
//                cout<<ans<<"*"<<endl;
                //1-2:talq-1 1-?:topq-talq+1 money:m-1
                int j=talq;
                for(;j<=topq;j++){
                    if(lst[j].xjb+lst[nextone[i]].xjb<lst[i].xjb*2)break;
                }
//                2^(j-talq)

                for(int k=0;k<=j-talq;k++){//k=1cnt
                    if(talq-1>m-1-k||m-1-k>2*talq-2)continue;
                    int t=m-1-k-(talq-1);
                    ans+=((zh(talq-1,t)*zh(j-talq,k))%998244353)*tp[n-topq-1];
                    ans%=998244353;
                }
            }
//            cout<<ans<<endl;
        }
        cout<<ans<<endl;
        for(int i=0;i<n*2+5;i++){
            a[i]=0;
            nextone[i]=0;
            lst[i].price=0;
            lst[i].ord=0;
            lst[i].xjb=0;
            myqueue[i]=0;
        }
        topq=-1;
        talq=0;
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
