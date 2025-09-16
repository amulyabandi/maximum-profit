#include <iostream>
#include <vector>
using namespace std;
int maximumprofit(vector<int>& price)
{
  int n=price.size();
 int profit=0;
  for(int i=0;i<n-1;i++)
  {
    if(price[i+1]>price[i]){
      profit+=price[i+1]-price[i];
    }
  }
  return profit;
};
int main()
{
  vector<int> price={100,180,260,310,40,535,695};
  int result=maximumprofit(price);
  cout<<"Maximum price "<<result<<endl;
}
