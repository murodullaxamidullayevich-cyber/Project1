#pragma once

namespace Project1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;

	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		bool IsAuthenticated;

		LoginForm(void)
		{
			InitializeComponent();
			IsAuthenticated = false;
		}

	protected:
		~LoginForm()
		{
			if (components) delete components;
		}

	private:
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::TextBox^ txtLogin;
		System::Windows::Forms::TextBox^ txtParol;
		System::Windows::Forms::Button^ btnKirish;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtLogin = (gcnew System::Windows::Forms::TextBox());
			this->txtParol = (gcnew System::Windows::Forms::TextBox());
			this->btnKirish = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(35, 35);
			this->label1->Text = L"Login:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(35, 85);
			this->label2->Text = L"Parol:";
			// 
			// txtLogin
			// 
			this->txtLogin->Location = System::Drawing::Point(110, 32);
			this->txtLogin->Size = System::Drawing::Size(170, 22);
			// 
			// txtParol
			// 
			this->txtParol->Location = System::Drawing::Point(110, 82);
			this->txtParol->Size = System::Drawing::Size(170, 22);
			this->txtParol->UseSystemPasswordChar = true;
			// 
			// btnKirish
			// 
			this->btnKirish->Location = System::Drawing::Point(110, 125);
			this->btnKirish->Size = System::Drawing::Size(170, 30);
			this->btnKirish->Text = L"Kirish";
			this->btnKirish->Click += gcnew System::EventHandler(this, &LoginForm::btnKirish_Click);
			// 
			// LoginForm
			// 
			this->AcceptButton = this->btnKirish;
			this->ClientSize = System::Drawing::Size(330, 190);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->txtLogin);
			this->Controls->Add(this->txtParol);
			this->Controls->Add(this->btnKirish);
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Tizimga kirish";
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		System::Void btnKirish_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// login/parolni xohlagancha o'zgartiring
			if (txtLogin->Text == "admin" && txtParol->Text == "1234")
			{
				IsAuthenticated = true;
				this->Close();
			}
			else
			{
				MessageBox::Show(L"Login yoki parol xato!", L"Xatolik",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
				txtParol->Clear();
				txtParol->Focus();
			}
		}
	};
}