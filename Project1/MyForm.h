#pragma once

#include "BuyurtmalarForm.h"
#include "YetkazibBeruvchilarForm.h"
#include "MahsulotlarForm.h"
#include "HisobotForm.h"

namespace Project1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;
	using namespace System::Drawing::Drawing2D;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			this->DoubleBuffered = true;
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::ErrorProvider^ errorProvider1;
		System::Windows::Forms::Button^ button5;
		System::Windows::Forms::Button^ button4;
		System::Windows::Forms::Button^ button3;
		System::Windows::Forms::Button^ button2;
		System::Windows::Forms::Button^ button1;
		System::Windows::Forms::Label^ label1;
		System::ComponentModel::IContainer^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->errorProvider1 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->BeginInit();
			this->SuspendLayout();
			// 
			// errorProvider1
			// 
			this->errorProvider1->ContainerControl = this;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(76, 44);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(556, 38);
			this->label1->TabIndex = 0;
			this->label1->Text = L"KOMPANIYA XARIDLARINI BOSHQARISH";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(240, 248, 255);
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Location = System::Drawing::Point(73, 266);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(157, 40);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Buyurtmalar";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(240, 248, 255);
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Location = System::Drawing::Point(73, 367);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(157, 40);
			this->button2->TabIndex = 2;
			this->button2->Text = L"Yetkazib beruvchilar";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::FromArgb(240, 248, 255);
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Location = System::Drawing::Point(456, 266);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(157, 40);
			this->button3->TabIndex = 3;
			this->button3->Text = L"Mahsulotlar";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::FromArgb(240, 248, 255);
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Location = System::Drawing::Point(456, 367);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(157, 40);
			this->button4->TabIndex = 4;
			this->button4->Text = L"Hisobot";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::FromArgb(255, 235, 238);
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button5->Location = System::Drawing::Point(12, 464);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(124, 28);
			this->button5->TabIndex = 5;
			this->button5->Text = L"Chiqish";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(694, 500);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Kompaniya Xaridlarini Boshqarish";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::MyForm_Paint);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e)
	{
	}

	private: System::Void MyForm_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e)
	{
		System::Drawing::Rectangle rect = this->ClientRectangle;
		LinearGradientBrush^ brush = gcnew LinearGradientBrush(
			rect,
			System::Drawing::Color::FromArgb(20, 30, 48),
			System::Drawing::Color::FromArgb(36, 59, 85),
			LinearGradientMode::Vertical
		);

		e->Graphics->FillRectangle(brush, rect);
		delete brush;
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		Project1::BuyurtmalarForm^ f = gcnew Project1::BuyurtmalarForm();
		f->ShowDialog();
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		Project1::YetkazibBeruvchilarForm^ f = gcnew Project1::YetkazibBeruvchilarForm();
		f->ShowDialog();
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		Project1::MahsulotlarForm^ f = gcnew Project1::MahsulotlarForm();
		f->ShowDialog();
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
	{
		Project1::HisobotForm^ f = gcnew Project1::HisobotForm();
		f->ShowDialog();
	}

	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e)
	{
		Application::Exit();
	}
	};
}