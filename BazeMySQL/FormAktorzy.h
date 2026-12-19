#pragma once
#include "Dane.h"

namespace BazaMySQL {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;
	using namespace BazaMySQL;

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
	private: System::Windows::Forms::TextBox^ txtSzukaj;
	protected:

	protected:
	private: System::Windows::Forms::Button^ btnOdswiez;
	private: System::Windows::Forms::Label^ lblszukaj;


	protected:


	private: System::Windows::Forms::DataGridView^ grdAktorzy;

	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ lblImie;

	private: System::Windows::Forms::Button^ btnUsun;
	private: System::Windows::Forms::Button^ btnZapisz;
	private: System::Windows::Forms::Button^ btnDodaj;
	private: System::Windows::Forms::Button^ btnWyczysc;
	private: System::Windows::Forms::TextBox^ txtNazwisko;
	private: System::Windows::Forms::Label^ lblNazwisko;
	private: System::Windows::Forms::TextBox^ txtImie;









	private: System::Windows::Forms::StatusStrip^ statusStrip1;
	private: System::Windows::Forms::ToolStripStatusLabel^ lblStatus;


	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->txtSzukaj = (gcnew System::Windows::Forms::TextBox());
			this->btnOdswiez = (gcnew System::Windows::Forms::Button());
			this->lblszukaj = (gcnew System::Windows::Forms::Label());
			this->grdAktorzy = (gcnew System::Windows::Forms::DataGridView());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btnUsun = (gcnew System::Windows::Forms::Button());
			this->btnZapisz = (gcnew System::Windows::Forms::Button());
			this->btnDodaj = (gcnew System::Windows::Forms::Button());
			this->btnWyczysc = (gcnew System::Windows::Forms::Button());
			this->txtNazwisko = (gcnew System::Windows::Forms::TextBox());
			this->lblNazwisko = (gcnew System::Windows::Forms::Label());
			this->txtImie = (gcnew System::Windows::Forms::TextBox());
			this->lblImie = (gcnew System::Windows::Forms::Label());
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->lblStatus = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->grdAktorzy))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// txtSzukaj
			// 
			this->txtSzukaj->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtSzukaj->Location = System::Drawing::Point(90, 12);
			this->txtSzukaj->Name = L"txtSzukaj";
			this->txtSzukaj->Size = System::Drawing::Size(519, 20);
			this->txtSzukaj->TabIndex = 0;
			this->txtSzukaj->TextChanged += gcnew System::EventHandler(this, &FormAktorzy::textSzukaj_TextChanged);
			// 
			// btnOdswiez
			// 
			this->btnOdswiez->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnOdswiez->Location = System::Drawing::Point(618, 10);
			this->btnOdswiez->Name = L"btnOdswiez";
			this->btnOdswiez->Size = System::Drawing::Size(75, 23);
			this->btnOdswiez->TabIndex = 1;
			this->btnOdswiez->Text = L"Odśwież";
			this->btnOdswiez->UseVisualStyleBackColor = true;
			this->btnOdswiez->Click += gcnew System::EventHandler(this, &FormAktorzy::button1_Click);
			// 
			// lblszukaj
			// 
			this->lblszukaj->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->lblszukaj->AutoSize = true;
			this->lblszukaj->Location = System::Drawing::Point(12, 15);
			this->lblszukaj->Name = L"lblszukaj";
			this->lblszukaj->Size = System::Drawing::Size(42, 13);
			this->lblszukaj->TabIndex = 2;
			this->lblszukaj->Text = L"Szukaj:";
			this->lblszukaj->Click += gcnew System::EventHandler(this, &FormAktorzy::label1_Click);
			// 
			// grdAktorzy
			// 
			this->grdAktorzy->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->grdAktorzy->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->grdAktorzy->Location = System::Drawing::Point(15, 51);
			this->grdAktorzy->Name = L"grdAktorzy";
			this->grdAktorzy->Size = System::Drawing::Size(678, 216);
			this->grdAktorzy->TabIndex = 3;
			this->grdAktorzy->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FormAktorzy::grdAktorzy_CellContentClick);
			this->grdAktorzy->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FormAktorzy::grdAktorzy_CellContentClick);
			this->grdAktorzy->SelectionChanged += gcnew System::EventHandler(this, &FormAktorzy::grdAktorzy_SelectionChanged);
			// 
			// groupBox1
			// 
			this->groupBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->groupBox1->Controls->Add(this->btnUsun);
			this->groupBox1->Controls->Add(this->btnZapisz);
			this->groupBox1->Controls->Add(this->btnDodaj);
			this->groupBox1->Controls->Add(this->btnWyczysc);
			this->groupBox1->Controls->Add(this->txtNazwisko);
			this->groupBox1->Controls->Add(this->lblNazwisko);
			this->groupBox1->Controls->Add(this->txtImie);
			this->groupBox1->Controls->Add(this->lblImie);
			this->groupBox1->Location = System::Drawing::Point(15, 282);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(678, 132);
			this->groupBox1->TabIndex = 4;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Dane aktora";
			this->groupBox1->Enter += gcnew System::EventHandler(this, &FormAktorzy::groupBox1_Enter);
			// 
			// btnUsun
			// 
			this->btnUsun->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->btnUsun->Location = System::Drawing::Point(519, 77);
			this->btnUsun->Name = L"btnUsun";
			this->btnUsun->Size = System::Drawing::Size(75, 23);
			this->btnUsun->TabIndex = 7;
			this->btnUsun->Text = L"Usuń";
			this->btnUsun->UseVisualStyleBackColor = true;
			this->btnUsun->Click += gcnew System::EventHandler(this, &FormAktorzy::btnUsun_Click);
			// 
			// btnZapisz
			// 
			this->btnZapisz->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->btnZapisz->Location = System::Drawing::Point(403, 77);
			this->btnZapisz->Name = L"btnZapisz";
			this->btnZapisz->Size = System::Drawing::Size(110, 23);
			this->btnZapisz->TabIndex = 6;
			this->btnZapisz->Text = L"Zapisz zmiany";
			this->btnZapisz->UseVisualStyleBackColor = true;
			this->btnZapisz->Click += gcnew System::EventHandler(this, &FormAktorzy::btnZapisz_Click);
			// 
			// btnDodaj
			// 
			this->btnDodaj->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->btnDodaj->Location = System::Drawing::Point(322, 77);
			this->btnDodaj->Name = L"btnDodaj";
			this->btnDodaj->Size = System::Drawing::Size(75, 23);
			this->btnDodaj->TabIndex = 5;
			this->btnDodaj->Text = L"Dodaj";
			this->btnDodaj->UseVisualStyleBackColor = true;
			this->btnDodaj->Click += gcnew System::EventHandler(this, &FormAktorzy::btnDodaj_Click);
			// 
			// btnWyczysc
			// 
			this->btnWyczysc->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnWyczysc->Location = System::Drawing::Point(583, 29);
			this->btnWyczysc->Name = L"btnWyczysc";
			this->btnWyczysc->Size = System::Drawing::Size(75, 23);
			this->btnWyczysc->TabIndex = 4;
			this->btnWyczysc->Text = L"Wyczyść";
			this->btnWyczysc->UseVisualStyleBackColor = true;
			this->btnWyczysc->Click += gcnew System::EventHandler(this, &FormAktorzy::btnWyczysc_Click);
			// 
			// txtNazwisko
			// 
			this->txtNazwisko->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->txtNazwisko->Location = System::Drawing::Point(361, 30);
			this->txtNazwisko->MaxLength = 45;
			this->txtNazwisko->Name = L"txtNazwisko";
			this->txtNazwisko->Size = System::Drawing::Size(213, 20);
			this->txtNazwisko->TabIndex = 3;
			// 
			// lblNazwisko
			// 
			this->lblNazwisko->AutoSize = true;
			this->lblNazwisko->Location = System::Drawing::Point(306, 34);
			this->lblNazwisko->Name = L"lblNazwisko";
			this->lblNazwisko->Size = System::Drawing::Size(56, 13);
			this->lblNazwisko->TabIndex = 2;
			this->lblNazwisko->Text = L"Nazwisko:";
			// 
			// txtImie
			// 
			this->txtImie->Location = System::Drawing::Point(60, 31);
			this->txtImie->MaxLength = 45;
			this->txtImie->Name = L"txtImie";
			this->txtImie->Size = System::Drawing::Size(230, 20);
			this->txtImie->TabIndex = 1;
			// 
			// lblImie
			// 
			this->lblImie->AutoSize = true;
			this->lblImie->Location = System::Drawing::Point(25, 34);
			this->lblImie->Name = L"lblImie";
			this->lblImie->Size = System::Drawing::Size(29, 13);
			this->lblImie->TabIndex = 0;
			this->lblImie->Text = L"Imię:";
			this->lblImie->Click += gcnew System::EventHandler(this, &FormAktorzy::label2_Click);
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->lblStatus });
			this->statusStrip1->Location = System::Drawing::Point(0, 433);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(716, 22);
			this->statusStrip1->TabIndex = 5;
			this->statusStrip1->Text = L"statusStrip1";
			// 
			// lblStatus
			// 
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(48, 17);
			this->lblStatus->Text = L"Gotowe";
			this->lblStatus->Click += gcnew System::EventHandler(this, &FormAktorzy::toolStripStatusLabel1_Click);
			// 
			// FormAktorzy
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(716, 455);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->grdAktorzy);
			this->Controls->Add(this->lblszukaj);
			this->Controls->Add(this->btnOdswiez);
			this->Controls->Add(this->txtSzukaj);
			this->MinimumSize = System::Drawing::Size(600, 420);
			this->Name = L"FormAktorzy";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Aktorzy (sakila)";
			this->Load += gcnew System::EventHandler(this, &FormAktorzy::FormAktorzy_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->grdAktorzy))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private:
		int WybraneId() {
			if (grdAktorzy->CurrentRow == nullptr) { return -1; }
			return Convert::ToInt32(grdAktorzy->CurrentRow->Cells[L"Id"]->Value);
		}

		void ZaznaczWiersz(int id) {
			for each(DataGridViewRow ^ wiersz in grdAktorzy->Rows) {
				if (Convert::ToInt32(wiersz->Cells[L"Id"]->Value) == id) {
					grdAktorzy->CurrentCell = wiersz->Cells[1];
					return;
				}
			}
		}

		void Odswiez(int idDoZaznaczenia) {
			try {
				grdAktorzy->DataSource = AktorRepozytorium::Pobierz(txtSzukaj->Text->Trim());
				lblStatus->Text = String::Format(L"Liczba rekordów: {0}", grdAktorzy->Rows->Count);
				if (idDoZaznaczenia > 0) { ZaznaczWiersz(idDoZaznaczenia); }
			}
			catch (Exception^ ex) {
				PokazBlad(ex);
			}
		}

		void PokazBlad(Exception^ ex) {
			String^ tresc = ex->Message;
			MySqlException^ blad = dynamic_cast<MySqlException^>(ex);
			if (blad != nullptr) {
				if (blad->Number == 1451) {
					tresc = L"Nie można usunąć rekordu, bo są z nim powiązane inne dane (np. filmy).";
				}
				else if (blad->Number == 1045) {
					tresc = L"Odmowa dostępu: sprawdź użytkownika i hasło do bazy.";
				}
			}
			MessageBox::Show(tresc, L"Błąd", MessageBoxButtons::OK, MessageBoxIcon::Error);
			lblStatus->Text = L"Operacja nie powiodła się";
		}
		bool DaneSaPoprawne() {
			if (String::IsNullOrWhiteSpace(txtImie->Text) ||
				String::IsNullOrWhiteSpace(txtNazwisko->Text)) {
				MessageBox::Show(L"Podaj imię i nazwisko.", L"Brak danych",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}
			return true;
		}

		void WyczyscPola() {
			txtImie->Clear();
			txtNazwisko->Clear();
			txtImie->Focus();
		}
	private: System::Void FormAktorzy_Load(System::Object^ sender, System::EventArgs^ e) {
		grdAktorzy->ReadOnly = true;
		grdAktorzy->AllowUserToAddRows = false;
		grdAktorzy->AllowUserToDeleteRows = false;
		grdAktorzy->MultiSelect = false;
		grdAktorzy->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
		grdAktorzy->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
		Odswiez(-1);
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtSzukaj->Text->Length > 0) { txtSzukaj->Clear(); }
		else { Odswiez(-1); }
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void groupBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void toolStripStatusLabel1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void grdAktorzy_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	grdAktorzy_SelectionChanged(sender, e);
}
private: System::Void textSzukaj_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	Odswiez(-1);
}
private: System::Void grdAktorzy_SelectionChanged(System::Object^ sender, System::EventArgs^ e) {
	if (grdAktorzy->CurrentRow == nullptr) {
		txtImie->Clear();
		txtNazwisko->Clear();
		return;
	}
	txtImie->Text = Convert::ToString(grdAktorzy->CurrentRow->Cells[L"Imie"]->Value);
	txtNazwisko->Text = Convert::ToString(grdAktorzy->CurrentRow->Cells[L"Nazwisko"]->Value);
}
private: System::Void btnWyczysc_Click(System::Object^ sender, System::EventArgs^ e) {
	WyczyscPola();
}
private: System::Void btnDodaj_Click(System::Object^ sender, System::EventArgs^ e) {
	if (!DaneSaPoprawne()) { return; }
	try {
		int noweId = AktorRepozytorium::Dodaj(
			txtImie->Text->Trim()->ToUpper(), txtNazwisko->Text->Trim()->ToUpper());
		Odswiez(noweId);
		WyczyscPola();   // formularz gotowy na kolejny wpis
		lblStatus->Text = String::Format(L"Dodano aktora (id = {0})", noweId);
	}
	catch (Exception^ ex) {
		PokazBlad(ex);
	}
}
private: System::Void btnZapisz_Click(System::Object^ sender, System::EventArgs^ e) {
	int id = WybraneId();
	if (id < 0) {
		MessageBox::Show(L"Najpierw wybierz aktora z listy.");
		return;
	}
	if (!DaneSaPoprawne()) { return; }
	try {
		AktorRepozytorium::Zmien(id,
			txtImie->Text->Trim()->ToUpper(), txtNazwisko->Text->Trim()->ToUpper());
		Odswiez(id);
		lblStatus->Text = String::Format(L"Zapisano zmiany (id = {0})", id);
	}
	catch (Exception^ ex) {
		PokazBlad(ex);
	}
}
private: System::Void btnUsun_Click(System::Object^ sender, System::EventArgs^ e) {
	int id = WybraneId();
	if (id < 0) {
		MessageBox::Show(L"Najpierw wybierz aktora z listy.");
		return;
	}
	String^ pytanie = String::Format(L"Czy na pewno usunąć: {0} {1}?",
		txtImie->Text, txtNazwisko->Text);
	if (MessageBox::Show(pytanie, L"Potwierdzenie", MessageBoxButtons::YesNo,
		MessageBoxIcon::Question) != System::Windows::Forms::DialogResult::Yes) {
		return;
	}
	try {
		AktorRepozytorium::Usun(id);
		Odswiez(-1);
		lblStatus->Text = String::Format(L"Usunięto aktora (id = {0})", id);
	}
	catch (Exception^ ex) {
		PokazBlad(ex);
	}
}
};
}