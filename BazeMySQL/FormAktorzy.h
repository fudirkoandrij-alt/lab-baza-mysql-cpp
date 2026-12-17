#pragma once

namespace BazaMySQL {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FormAktorzy : public System::Windows::Forms::Form
	{
	public:
		FormAktorzy(void)
		{
			InitializeComponent();
		}

	protected:
		~FormAktorzy()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->SuspendLayout();
			// 
			// FormAktorzy
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(719, 428);
			this->Name = L"FormAktorzy";
			this->Text = L"FormAktorzy";
			this->ResumeLayout(false);

		}
#pragma endregion
	};
}