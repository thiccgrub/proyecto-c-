///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Nov  6 2017)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "wxfb_project.h"

///////////////////////////////////////////////////////////////////////////

VentanaPrincipal::VentanaPrincipal( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer4;
	bSizer4 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer3;
	bSizer3 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText23 = new wxStaticText( this, wxID_ANY, wxT("TELA SOFAS"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText23->Wrap( -1 );
	m_staticText23->SetFont( wxFont( 15, wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString ) );
	
	bSizer3->Add( m_staticText23, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer4->Add( bSizer3, 0, wxALIGN_CENTER_VERTICAL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_NuevaCompra = new wxButton( this, wxID_ANY, wxT("Nueva Compra"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( m_NuevaCompra, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxEXPAND, 5 );
	
	m_Lista_de_clientes = new wxButton( this, wxID_ANY, wxT("Lista de Clientes"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( m_Lista_de_clientes, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxEXPAND, 5 );
	
	m_Lista_de_productos = new wxButton( this, wxID_ANY, wxT("Lista de Productos"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( m_Lista_de_productos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxEXPAND, 5 );
	
	m_HistorialCompra = new wxButton( this, wxID_ANY, wxT("Historico"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( m_HistorialCompra, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxEXPAND, 5 );
	
	
	bSizer2->Add( bSizer4, 1, wxALIGN_RIGHT|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	this->SetSizer( bSizer2 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_NuevaCompra->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickNuevaCompra ), NULL, this );
	m_Lista_de_clientes->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickListaClientes ), NULL, this );
	m_Lista_de_productos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickListaProductos ), NULL, this );
	m_HistorialCompra->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickHistorico ), NULL, this );
}

VentanaPrincipal::~VentanaPrincipal()
{
	// Disconnect Events
	m_NuevaCompra->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickNuevaCompra ), NULL, this );
	m_Lista_de_clientes->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickListaClientes ), NULL, this );
	m_Lista_de_productos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickListaProductos ), NULL, this );
	m_HistorialCompra->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::ClickHistorico ), NULL, this );
	
}

VentanaNuevoDato::VentanaNuevoDato( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer41;
	bSizer41 = new wxBoxSizer( wxVERTICAL );
	
	m_NuevoDato = new wxStaticText( this, wxID_ANY, wxT("Nuevo Dato:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_NuevoDato->Wrap( -1 );
	bSizer41->Add( m_NuevoDato, 0, wxALL|wxALIGN_CENTER_VERTICAL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_Dato = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer41->Add( m_Dato, 0, wxALL|wxALIGN_CENTER_VERTICAL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer42;
	bSizer42 = new wxBoxSizer( wxHORIZONTAL );
	
	m_Aceptar = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer42->Add( m_Aceptar, 0, wxALL, 5 );
	
	m_Cancelar = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer42->Add( m_Cancelar, 0, wxALL, 5 );
	
	
	bSizer41->Add( bSizer42, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer41 );
	this->Layout();
	bSizer41->Fit( this );
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_Aceptar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoDato::ClickAceptar ), NULL, this );
	m_Cancelar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoDato::ClickCancelar ), NULL, this );
}

VentanaNuevoDato::~VentanaNuevoDato()
{
	// Disconnect Events
	m_Aceptar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoDato::ClickAceptar ), NULL, this );
	m_Cancelar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoDato::ClickCancelar ), NULL, this );
	
}

VentanaListaProductos::VentanaListaProductos( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer30;
	bSizer30 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer31;
	bSizer31 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText15 = new wxStaticText( this, wxID_ANY, wxT("Producto:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText15->Wrap( -1 );
	bSizer31->Add( m_staticText15, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_TextoBuscar = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer31->Add( m_TextoBuscar, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_button22 = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer31->Add( m_button22, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer30->Add( bSizer31, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer33;
	bSizer33 = new wxBoxSizer( wxVERTICAL );
	
	m_grillaProductos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	m_grillaProductos->CreateGrid( 0, 4 );
	m_grillaProductos->EnableEditing( true );
	m_grillaProductos->EnableGridLines( true );
	m_grillaProductos->EnableDragGridSize( false );
	m_grillaProductos->SetMargins( 0, 0 );
	
	// Columns
	m_grillaProductos->SetColSize( 0, 76 );
	m_grillaProductos->SetColSize( 1, 118 );
	m_grillaProductos->SetColSize( 2, 134 );
	m_grillaProductos->SetColSize( 3, 119 );
	m_grillaProductos->EnableDragColMove( false );
	m_grillaProductos->EnableDragColSize( true );
	m_grillaProductos->SetColLabelSize( 30 );
	m_grillaProductos->SetColLabelValue( 0, wxT("Codigo") );
	m_grillaProductos->SetColLabelValue( 1, wxT("Nombre") );
	m_grillaProductos->SetColLabelValue( 2, wxT("Stock") );
	m_grillaProductos->SetColLabelValue( 3, wxT("Precio") );
	m_grillaProductos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	m_grillaProductos->EnableDragRowSize( true );
	m_grillaProductos->SetRowLabelSize( 0 );
	m_grillaProductos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	m_grillaProductos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer33->Add( m_grillaProductos, 1, wxTOP|wxBOTTOM|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer30->Add( bSizer33, 1, 0, 5 );
	
	wxBoxSizer* bSizer34;
	bSizer34 = new wxBoxSizer( wxHORIZONTAL );
	
	m_Agregar = new wxButton( this, wxID_ANY, wxT("Agregar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer34->Add( m_Agregar, 0, wxALL, 5 );
	
	m_ModificarStock = new wxButton( this, wxID_ANY, wxT("Modificar Stock"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer34->Add( m_ModificarStock, 0, wxALL, 5 );
	
	m_button25 = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer34->Add( m_button25, 0, wxALL, 5 );
	
	
	bSizer30->Add( bSizer34, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer30 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_button22->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickBuscar ), NULL, this );
	m_Agregar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickAgregar ), NULL, this );
	m_ModificarStock->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickModificar ), NULL, this );
	m_button25->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickEliminar ), NULL, this );
}

VentanaListaProductos::~VentanaListaProductos()
{
	// Disconnect Events
	m_button22->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickBuscar ), NULL, this );
	m_Agregar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickAgregar ), NULL, this );
	m_ModificarStock->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickModificar ), NULL, this );
	m_button25->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaProductos::ClickEliminar ), NULL, this );
	
}

VentanaAgregarProducto::VentanaAgregarProducto( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer33;
	bSizer33 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer34;
	bSizer34 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText16 = new wxStaticText( this, wxID_ANY, wxT("Nuevo Producto:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText16->Wrap( -1 );
	m_staticText16->SetForegroundColour( wxSystemSettings::GetColour( wxSYS_COLOUR_WINDOWTEXT ) );
	
	bSizer34->Add( m_staticText16, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer33->Add( bSizer34, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer35;
	bSizer35 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText17 = new wxStaticText( this, wxID_ANY, wxT("Codigo:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText17->Wrap( -1 );
	bSizer35->Add( m_staticText17, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_TextoCodigo = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( m_TextoCodigo, 0, wxALL, 5 );
	
	
	bSizer33->Add( bSizer35, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer351;
	bSizer351 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText18 = new wxStaticText( this, wxID_ANY, wxT("Nombre:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText18->Wrap( -1 );
	bSizer351->Add( m_staticText18, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_TextoNombre = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer351->Add( m_TextoNombre, 0, wxALL, 5 );
	
	
	bSizer33->Add( bSizer351, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer352;
	bSizer352 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText19 = new wxStaticText( this, wxID_ANY, wxT("Stock:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText19->Wrap( -1 );
	bSizer352->Add( m_staticText19, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_TextoStock = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer352->Add( m_TextoStock, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer33->Add( bSizer352, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer353;
	bSizer353 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText20 = new wxStaticText( this, wxID_ANY, wxT("Precio:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText20->Wrap( -1 );
	bSizer353->Add( m_staticText20, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_TextoPrecio = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer353->Add( m_TextoPrecio, 0, wxALL, 5 );
	
	
	bSizer33->Add( bSizer353, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer354;
	bSizer354 = new wxBoxSizer( wxHORIZONTAL );
	
	m_Aceptar = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer354->Add( m_Aceptar, 0, wxALL, 5 );
	
	m_button20 = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer354->Add( m_button20, 0, wxALL, 5 );
	
	
	bSizer33->Add( bSizer354, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer33 );
	this->Layout();
	bSizer33->Fit( this );
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_Aceptar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAgregarProducto::ClickAceptar ), NULL, this );
	m_button20->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAgregarProducto::ClickCancelar ), NULL, this );
}

VentanaAgregarProducto::~VentanaAgregarProducto()
{
	// Disconnect Events
	m_Aceptar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAgregarProducto::ClickAceptar ), NULL, this );
	m_button20->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAgregarProducto::ClickCancelar ), NULL, this );
	
}

VentanaNuevaCompra::VentanaNuevaCompra( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer24;
	bSizer24 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer25;
	bSizer25 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText18 = new wxStaticText( this, wxID_ANY, wxT("Cliente:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText18->Wrap( -1 );
	bSizer25->Add( m_staticText18, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	wxArrayString m_SeleccionarClienteChoices;
	m_SeleccionarCliente = new wxChoice( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_SeleccionarClienteChoices, 0 );
	m_SeleccionarCliente->SetSelection( 256 );
	bSizer25->Add( m_SeleccionarCliente, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer25, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer251;
	bSizer251 = new wxBoxSizer( wxHORIZONTAL );
	
	m_button11 = new wxButton( this, wxID_ANY, wxT("Nuevo Cliente"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer251->Add( m_button11, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer251, 1, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer252;
	bSizer252 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText182 = new wxStaticText( this, wxID_ANY, wxT("Producto:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText182->Wrap( -1 );
	bSizer252->Add( m_staticText182, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_SeleccionarProducto = new wxComboBox( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	m_SeleccionarProducto->SetSelection( 256 );
	bSizer252->Add( m_SeleccionarProducto, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer252, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer451;
	bSizer451 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText24 = new wxStaticText( this, wxID_ANY, wxT("Fecha:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText24->Wrap( -1 );
	bSizer451->Add( m_staticText24, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_dia = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer451->Add( m_dia, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_mes = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer451->Add( m_mes, 0, wxALIGN_CENTER_VERTICAL|wxALL, 5 );
	
	m_anio = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer451->Add( m_anio, 0, wxALIGN_CENTER_VERTICAL|wxALL, 5 );
	
	
	bSizer24->Add( bSizer451, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer253;
	bSizer253 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText183 = new wxStaticText( this, wxID_ANY, wxT("Cantidad (En metros):"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText183->Wrap( -1 );
	bSizer253->Add( m_staticText183, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_metros = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer253->Add( m_metros, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_Comprobar = new wxButton( this, wxID_ANY, wxT("Comprobar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer253->Add( m_Comprobar, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer253, 0, wxALIGN_CENTER_HORIZONTAL|wxEXPAND, 5 );
	
	wxBoxSizer* bSizer254;
	bSizer254 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText184 = new wxStaticText( this, wxID_ANY, wxT("Metodo de pago:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText184->Wrap( -1 );
	bSizer254->Add( m_staticText184, 0, wxALL|wxALIGN_CENTER_VERTICAL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxString m_metodo_pagoChoices[] = { wxT("Efectivo(-10%)"), wxT("Transferencia"), wxT("Billetera(-30%)") };
	int m_metodo_pagoNChoices = sizeof( m_metodo_pagoChoices ) / sizeof( wxString );
	m_metodo_pago = new wxChoice( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_metodo_pagoNChoices, m_metodo_pagoChoices, 0 );
	m_metodo_pago->SetSelection( 0 );
	bSizer254->Add( m_metodo_pago, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer254, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer45;
	bSizer45 = new wxBoxSizer( wxHORIZONTAL );
	
	m_Aniadir = new wxButton( this, wxID_ANY, wxT("Añadir"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( m_Aniadir, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_Finalizar = new wxButton( this, wxID_ANY, wxT("Finalizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( m_Finalizar, 0, wxALL, 5 );
	
	m_cancelar = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( m_cancelar, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer24->Add( bSizer45, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer24 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_button11->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickNuevoCliente ), NULL, this );
	m_Comprobar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickComprobar ), NULL, this );
	m_Aniadir->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickAniadir ), NULL, this );
	m_Finalizar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickFinalizar ), NULL, this );
	m_cancelar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickCancelar ), NULL, this );
}

VentanaNuevaCompra::~VentanaNuevaCompra()
{
	// Disconnect Events
	m_button11->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickNuevoCliente ), NULL, this );
	m_Comprobar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickComprobar ), NULL, this );
	m_Aniadir->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickAniadir ), NULL, this );
	m_Finalizar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickFinalizar ), NULL, this );
	m_cancelar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevaCompra::ClickCancelar ), NULL, this );
	
}

VentanaListaClientes::VentanaListaClientes( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer64;
	bSizer64 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer65;
	bSizer65 = new wxBoxSizer( wxHORIZONTAL );
	
	m_nombre = new wxStaticText( this, wxID_ANY, wxT("Nombre:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_nombre->Wrap( -1 );
	bSizer65->Add( m_nombre, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_texto = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer65->Add( m_texto, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_buscar = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer65->Add( m_buscar, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer64->Add( bSizer65, 0, wxEXPAND, 5 );
	
	m_grilla = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	m_grilla->CreateGrid( 0, 6 );
	m_grilla->EnableEditing( true );
	m_grilla->EnableGridLines( true );
	m_grilla->EnableDragGridSize( false );
	m_grilla->SetMargins( 0, 0 );
	
	// Columns
	m_grilla->SetColSize( 0, 96 );
	m_grilla->SetColSize( 1, 105 );
	m_grilla->SetColSize( 2, 108 );
	m_grilla->SetColSize( 3, 121 );
	m_grilla->SetColSize( 4, 146 );
	m_grilla->SetColSize( 5, 98 );
	m_grilla->EnableDragColMove( false );
	m_grilla->EnableDragColSize( true );
	m_grilla->SetColLabelSize( 30 );
	m_grilla->SetColLabelValue( 0, wxT("Nombre") );
	m_grilla->SetColLabelValue( 1, wxT("Apellido") );
	m_grilla->SetColLabelValue( 2, wxT("DNI") );
	m_grilla->SetColLabelValue( 3, wxT("Telefono") );
	m_grilla->SetColLabelValue( 4, wxT("Email") );
	m_grilla->SetColLabelValue( 5, wxT("Localidad") );
	m_grilla->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	m_grilla->EnableDragRowSize( true );
	m_grilla->SetRowLabelSize( 0 );
	m_grilla->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	m_grilla->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer64->Add( m_grilla, 1, wxALL, 5 );
	
	wxBoxSizer* bSizer66;
	bSizer66 = new wxBoxSizer( wxHORIZONTAL );
	
	m_agregar = new wxButton( this, wxID_ANY, wxT("Agregar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer66->Add( m_agregar, 0, wxALL, 5 );
	
	m_Modificar = new wxButton( this, wxID_ANY, wxT("Moficicar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer66->Add( m_Modificar, 0, wxALL, 5 );
	
	m_eliminar = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer66->Add( m_eliminar, 0, wxALL, 5 );
	
	
	bSizer64->Add( bSizer66, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer64 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_buscar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonBuscar ), NULL, this );
	m_agregar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonAgregar ), NULL, this );
	m_Modificar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::ClickModificar ), NULL, this );
	m_eliminar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonEliminar ), NULL, this );
}

VentanaListaClientes::~VentanaListaClientes()
{
	// Disconnect Events
	m_buscar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonBuscar ), NULL, this );
	m_agregar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonAgregar ), NULL, this );
	m_Modificar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::ClickModificar ), NULL, this );
	m_eliminar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaListaClientes::BotonEliminar ), NULL, this );
	
}

VentanaNuevoCLiente::VentanaNuevoCLiente( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer44;
	bSizer44 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer45;
	bSizer45 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText32 = new wxStaticText( this, wxID_ANY, wxT("Nombre:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText32->Wrap( -1 );
	bSizer45->Add( m_staticText32, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_nom = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( m_nom, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer44->Add( bSizer45, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer451;
	bSizer451 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText321 = new wxStaticText( this, wxID_ANY, wxT("Apellido:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText321->Wrap( -1 );
	bSizer451->Add( m_staticText321, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_ape = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer451->Add( m_ape, 1, wxALL, 5 );
	
	
	bSizer44->Add( bSizer451, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer43;
	bSizer43 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText23 = new wxStaticText( this, wxID_ANY, wxT("Documento"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText23->Wrap( -1 );
	bSizer43->Add( m_staticText23, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_doc = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer43->Add( m_doc, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer44->Add( bSizer43, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer452;
	bSizer452 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText322 = new wxStaticText( this, wxID_ANY, wxT("Direccion:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText322->Wrap( -1 );
	bSizer452->Add( m_staticText322, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_dir = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer452->Add( m_dir, 1, wxALL, 5 );
	
	
	bSizer44->Add( bSizer452, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer453;
	bSizer453 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText323 = new wxStaticText( this, wxID_ANY, wxT("Telefono:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText323->Wrap( -1 );
	bSizer453->Add( m_staticText323, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_tel = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer453->Add( m_tel, 1, wxALL, 5 );
	
	
	bSizer44->Add( bSizer453, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer454;
	bSizer454 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText324 = new wxStaticText( this, wxID_ANY, wxT("Localidad:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText324->Wrap( -1 );
	bSizer454->Add( m_staticText324, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_loc = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer454->Add( m_loc, 1, wxALL, 5 );
	
	
	bSizer44->Add( bSizer454, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer455;
	bSizer455 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText325 = new wxStaticText( this, wxID_ANY, wxT("Email:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText325->Wrap( -1 );
	bSizer455->Add( m_staticText325, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_mail = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer455->Add( m_mail, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer44->Add( bSizer455, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer456;
	bSizer456 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText326 = new wxStaticText( this, wxID_ANY, wxT("Fecha Nac:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText326->Wrap( -1 );
	bSizer456->Add( m_staticText326, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_dia = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer456->Add( m_dia, 0, wxALL, 5 );
	
	m_mes = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer456->Add( m_mes, 0, wxALL, 5 );
	
	m_anio = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer456->Add( m_anio, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer456, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer457;
	bSizer457 = new wxBoxSizer( wxHORIZONTAL );
	
	m_aceptar = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer457->Add( m_aceptar, 0, wxALL, 5 );
	
	m_cancelar = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer457->Add( m_cancelar, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer457, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer44 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_aceptar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoCLiente::ClickAceptar ), NULL, this );
	m_cancelar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoCLiente::ClickCancelar ), NULL, this );
}

VentanaNuevoCLiente::~VentanaNuevoCLiente()
{
	// Disconnect Events
	m_aceptar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoCLiente::ClickAceptar ), NULL, this );
	m_cancelar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoCLiente::ClickCancelar ), NULL, this );
	
}

VentanaNuevoStock::VentanaNuevoStock( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer39;
	bSizer39 = new wxBoxSizer( wxHORIZONTAL );
	
	m_NuevoStock = new wxStaticText( this, wxID_ANY, wxT("Nuevo Stock:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_NuevoStock->Wrap( -1 );
	bSizer39->Add( m_NuevoStock, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_StockAct = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer39->Add( m_StockAct, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_Aceptar = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer39->Add( m_Aceptar, 0, wxALL, 5 );
	
	
	this->SetSizer( bSizer39 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_Aceptar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoStock::ClickAceptar ), NULL, this );
}

VentanaNuevoStock::~VentanaNuevoStock()
{
	// Disconnect Events
	m_Aceptar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoStock::ClickAceptar ), NULL, this );
	
}

VentanaEliminarProducto::VentanaEliminarProducto( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer40;
	bSizer40 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer41;
	bSizer41 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText22 = new wxStaticText( this, wxID_ANY, wxT("Estas Seguro?"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText22->Wrap( -1 );
	bSizer41->Add( m_staticText22, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer40->Add( bSizer41, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_Aceptar = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer40->Add( m_Aceptar, 0, wxALL, 5 );
	
	m_Cancelar = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer40->Add( m_Cancelar, 0, wxALL, 5 );
	
	
	this->SetSizer( bSizer40 );
	this->Layout();
	bSizer40->Fit( this );
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_Aceptar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaEliminarProducto::ClickAceptar ), NULL, this );
	m_Cancelar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaEliminarProducto::ClickCancelar ), NULL, this );
}

VentanaEliminarProducto::~VentanaEliminarProducto()
{
	// Disconnect Events
	m_Aceptar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaEliminarProducto::ClickAceptar ), NULL, this );
	m_Cancelar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaEliminarProducto::ClickCancelar ), NULL, this );
	
}

VentanaHistorico::VentanaHistorico( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer44;
	bSizer44 = new wxBoxSizer( wxVERTICAL );
	
	m_grillaHistorico = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	m_grillaHistorico->CreateGrid( 0, 4 );
	m_grillaHistorico->EnableEditing( true );
	m_grillaHistorico->EnableGridLines( true );
	m_grillaHistorico->SetGridLineColour( wxSystemSettings::GetColour( wxSYS_COLOUR_WINDOWFRAME ) );
	m_grillaHistorico->EnableDragGridSize( false );
	m_grillaHistorico->SetMargins( 0, 0 );
	
	// Columns
	m_grillaHistorico->SetColSize( 0, 126 );
	m_grillaHistorico->SetColSize( 1, 125 );
	m_grillaHistorico->SetColSize( 2, 110 );
	m_grillaHistorico->SetColSize( 3, 80 );
	m_grillaHistorico->EnableDragColMove( false );
	m_grillaHistorico->EnableDragColSize( true );
	m_grillaHistorico->SetColLabelSize( 30 );
	m_grillaHistorico->SetColLabelValue( 0, wxT("Fecha Facturacion") );
	m_grillaHistorico->SetColLabelValue( 1, wxT("DNI Cliente") );
	m_grillaHistorico->SetColLabelValue( 2, wxT("Codigo") );
	m_grillaHistorico->SetColLabelValue( 3, wxT("Precio Final") );
	m_grillaHistorico->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	m_grillaHistorico->EnableDragRowSize( true );
	m_grillaHistorico->SetRowLabelSize( 0 );
	m_grillaHistorico->SetRowLabelAlignment( wxALIGN_LEFT, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	m_grillaHistorico->SetDefaultCellAlignment( wxALIGN_CENTRE, wxALIGN_TOP );
	bSizer44->Add( m_grillaHistorico, 1, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer46;
	bSizer46 = new wxBoxSizer( wxHORIZONTAL );
	
	m_button26 = new wxButton( this, wxID_ANY, wxT("Filtrar Por"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( m_button26, 0, wxALL, 5 );
	
	m_button27 = new wxButton( this, wxID_ANY, wxT("Refrescar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( m_button27, 0, wxALL, 5 );
	
	m_button34 = new wxButton( this, wxID_ANY, wxT("Consultar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( m_button34, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer46, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer44 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_button26->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickFiltrar ), NULL, this );
	m_button27->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickRefrescar ), NULL, this );
	m_button34->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickConsultar ), NULL, this );
}

VentanaHistorico::~VentanaHistorico()
{
	// Disconnect Events
	m_button26->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickFiltrar ), NULL, this );
	m_button27->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickRefrescar ), NULL, this );
	m_button34->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaHistorico::ClickConsultar ), NULL, this );
	
}

VentanaFiltros::VentanaFiltros( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxDialog( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer44;
	bSizer44 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer45;
	bSizer45 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText25 = new wxStaticText( this, wxID_ANY, wxT("Fecha desde:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText25->Wrap( -1 );
	bSizer45->Add( m_staticText25, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_FechaDesde = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( m_FechaDesde, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer45, 0, 0, 5 );
	
	wxBoxSizer* bSizer46;
	bSizer46 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText26 = new wxStaticText( this, wxID_ANY, wxT("Fecha hasta:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText26->Wrap( -1 );
	bSizer46->Add( m_staticText26, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_FechaHasta = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( m_FechaHasta, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer46, 0, 0, 5 );
	
	wxBoxSizer* bSizer47;
	bSizer47 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText27 = new wxStaticText( this, wxID_ANY, wxT("DNI Persona:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText27->Wrap( -1 );
	bSizer47->Add( m_staticText27, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_dniPersona = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer47->Add( m_dniPersona, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer47, 0, 0, 5 );
	
	wxBoxSizer* bSizer48;
	bSizer48 = new wxBoxSizer( wxHORIZONTAL );
	
	m_staticText28 = new wxStaticText( this, wxID_ANY, wxT("Codigo Producto:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText28->Wrap( -1 );
	bSizer48->Add( m_staticText28, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	m_Codigo = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer48->Add( m_Codigo, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer48, 0, 0, 5 );
	
	wxBoxSizer* bSizer49;
	bSizer49 = new wxBoxSizer( wxHORIZONTAL );
	
	m_button31 = new wxButton( this, wxID_ANY, wxT("Aceptar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer49->Add( m_button31, 0, wxALL, 5 );
	
	m_button32 = new wxButton( this, wxID_ANY, wxT("Cancelar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer49->Add( m_button32, 0, wxALL, 5 );
	
	
	bSizer44->Add( bSizer49, 0, wxALIGN_RIGHT, 5 );
	
	
	this->SetSizer( bSizer44 );
	this->Layout();
	bSizer44->Fit( this );
	
	this->Centre( wxBOTH );
	
	// Connect Events
	m_button31->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaFiltros::ClickAceptar ), NULL, this );
	m_button32->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaFiltros::ClickCancelar ), NULL, this );
}

VentanaFiltros::~VentanaFiltros()
{
	// Disconnect Events
	m_button31->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaFiltros::ClickAceptar ), NULL, this );
	m_button32->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaFiltros::ClickCancelar ), NULL, this );
	
}
