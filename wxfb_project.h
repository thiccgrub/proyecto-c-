///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Nov  6 2017)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#ifndef __WXFB_PROJECT_H__
#define __WXFB_PROJECT_H__

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/string.h>
#include <wx/stattext.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/sizer.h>
#include <wx/button.h>
#include <wx/frame.h>
#include <wx/textctrl.h>
#include <wx/dialog.h>
#include <wx/grid.h>
#include <wx/choice.h>
#include <wx/combobox.h>

///////////////////////////////////////////////////////////////////////////


///////////////////////////////////////////////////////////////////////////////
/// Class VentanaPrincipal
///////////////////////////////////////////////////////////////////////////////
class VentanaPrincipal : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText23;
		wxButton* m_NuevaCompra;
		wxButton* m_Lista_de_clientes;
		wxButton* m_Lista_de_productos;
		wxButton* m_HistorialCompra;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickNuevaCompra( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickListaClientes( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickListaProductos( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickHistorico( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaPrincipal( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 281,242 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaPrincipal();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaNuevoDato
///////////////////////////////////////////////////////////////////////////////
class VentanaNuevoDato : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_NuevoDato;
		wxTextCtrl* m_Dato;
		wxButton* m_Aceptar;
		wxButton* m_Cancelar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaNuevoDato( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxDefaultSize, long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaNuevoDato();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaListaProductos
///////////////////////////////////////////////////////////////////////////////
class VentanaListaProductos : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText15;
		wxTextCtrl* m_TextoBuscar;
		wxButton* m_button22;
		wxGrid* m_grillaProductos;
		wxButton* m_Agregar;
		wxButton* m_ModificarStock;
		wxButton* m_button25;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickAgregar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickModificar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickEliminar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaListaProductos( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 468,394 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaListaProductos();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaAgregarProducto
///////////////////////////////////////////////////////////////////////////////
class VentanaAgregarProducto : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText16;
		wxStaticText* m_staticText17;
		wxTextCtrl* m_TextoCodigo;
		wxStaticText* m_staticText18;
		wxTextCtrl* m_TextoNombre;
		wxStaticText* m_staticText19;
		wxTextCtrl* m_TextoStock;
		wxStaticText* m_staticText20;
		wxTextCtrl* m_TextoPrecio;
		wxButton* m_Aceptar;
		wxButton* m_button20;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaAgregarProducto( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxDefaultSize, long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaAgregarProducto();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaNuevaCompra
///////////////////////////////////////////////////////////////////////////////
class VentanaNuevaCompra : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText18;
		wxChoice* m_SeleccionarCliente;
		wxButton* m_button11;
		wxStaticText* m_staticText182;
		wxComboBox* m_SeleccionarProducto;
		wxStaticText* m_staticText24;
		wxTextCtrl* m_dia;
		wxTextCtrl* m_mes;
		wxTextCtrl* m_anio;
		wxStaticText* m_staticText183;
		wxTextCtrl* m_metros;
		wxButton* m_Comprobar;
		wxStaticText* m_staticText184;
		wxChoice* m_metodo_pago;
		wxButton* m_Aniadir;
		wxButton* m_Finalizar;
		wxButton* m_cancelar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickNuevoCliente( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickComprobar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickAniadir( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickFinalizar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaNuevaCompra( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 428,304 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaNuevaCompra();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaListaClientes
///////////////////////////////////////////////////////////////////////////////
class VentanaListaClientes : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_nombre;
		wxTextCtrl* m_texto;
		wxButton* m_buscar;
		wxGrid* m_grilla;
		wxButton* m_agregar;
		wxButton* m_Modificar;
		wxButton* m_eliminar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void BotonBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void BotonAgregar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickModificar( wxCommandEvent& event ) { event.Skip(); }
		virtual void BotonEliminar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaListaClientes( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 702,394 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaListaClientes();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaNuevoCLiente
///////////////////////////////////////////////////////////////////////////////
class VentanaNuevoCLiente : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText32;
		wxTextCtrl* m_nom;
		wxStaticText* m_staticText321;
		wxTextCtrl* m_ape;
		wxStaticText* m_staticText23;
		wxTextCtrl* m_doc;
		wxStaticText* m_staticText322;
		wxTextCtrl* m_dir;
		wxStaticText* m_staticText323;
		wxTextCtrl* m_tel;
		wxStaticText* m_staticText324;
		wxTextCtrl* m_loc;
		wxStaticText* m_staticText325;
		wxTextCtrl* m_mail;
		wxStaticText* m_staticText326;
		wxTextCtrl* m_dia;
		wxTextCtrl* m_mes;
		wxTextCtrl* m_anio;
		wxButton* m_aceptar;
		wxButton* m_cancelar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaNuevoCLiente( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 442,328 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaNuevoCLiente();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaNuevoStock
///////////////////////////////////////////////////////////////////////////////
class VentanaNuevoStock : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_NuevoStock;
		wxTextCtrl* m_StockAct;
		wxButton* m_Aceptar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaNuevoStock( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 302,61 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaNuevoStock();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaEliminarProducto
///////////////////////////////////////////////////////////////////////////////
class VentanaEliminarProducto : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText22;
		wxButton* m_Aceptar;
		wxButton* m_Cancelar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaEliminarProducto( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxDefaultSize, long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaEliminarProducto();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaHistorico
///////////////////////////////////////////////////////////////////////////////
class VentanaHistorico : public wxDialog 
{
	private:
	
	protected:
		wxGrid* m_grillaHistorico;
		wxButton* m_button26;
		wxButton* m_button27;
		wxButton* m_button34;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickFiltrar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickRefrescar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickConsultar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaHistorico( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 470,362 ), long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaHistorico();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaFiltros
///////////////////////////////////////////////////////////////////////////////
class VentanaFiltros : public wxDialog 
{
	private:
	
	protected:
		wxStaticText* m_staticText25;
		wxTextCtrl* m_FechaDesde;
		wxStaticText* m_staticText26;
		wxTextCtrl* m_FechaHasta;
		wxStaticText* m_staticText27;
		wxTextCtrl* m_dniPersona;
		wxStaticText* m_staticText28;
		wxTextCtrl* m_Codigo;
		wxButton* m_button31;
		wxButton* m_button32;
		
		// Virtual event handlers, overide them in your derived class
		virtual void ClickAceptar( wxCommandEvent& event ) { event.Skip(); }
		virtual void ClickCancelar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaFiltros( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxDefaultSize, long style = wxDEFAULT_DIALOG_STYLE ); 
		~VentanaFiltros();
	
};

#endif //__WXFB_PROJECT_H__
