#include<iostream>
using namespace std;
int main()
{
  wchar_t ch=L'अ';
  const  wchar_t* message =L"Hello, नमस्ते 🤗  ";
  wcout<<L"wide character:"<<ch<<endl;
  wcout<<L"wide string:"<<message<<endl;
  wcout<<L"size of wide character datatype:"<<sizeof(wchar_t)<<endl;
    wcout<<L"size of wide character:"<<sizeof(ch)<<endl;
      wcout<<L"size of wide character string:"<<sizeof(*message)<<endl;
        wcout<<L"size of wide character pointer:"<<sizeof(message)<<endl;
  return 0;
 }
