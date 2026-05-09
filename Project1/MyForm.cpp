#include "MyForm.h"
#include "LoginForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	Project1::LoginForm^ login = gcnew Project1::LoginForm();
	login->ShowDialog();

	if (login->IsAuthenticated)
	{
		Application::Run(gcnew Project1::MyForm());
	}

	return 0;
}