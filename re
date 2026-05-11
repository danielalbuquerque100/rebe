<!DOCTYPE html>
<html lang="pt-BR" data-theme="dark">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1, viewport-fit=cover">
<meta name="theme-color" content="#C8102E">
<title>Rebe Lanches — Os Hambúrgueres Mais Brutos da Cidade 🍔</title>
<meta name="description" content="Hambúrgueres artesanais, filé mignon e cachorro quente premium. Peça agora pelo WhatsApp e receba em ~35 minutos.">
<link rel="preconnect" href="https://fonts.googleapis.com">
<link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
<link href="https://fonts.googleapis.com/css2?family=Bebas+Neue&family=Inter:wght@400;500;600;700;800&display=swap" rel="stylesheet">
<style>
/* ============================================================
   THEME SYSTEM — DARK / LIGHT
============================================================ */
:root {
  --brand: #C8102E;
  --brand-dark: #8B0000;
  --brand-light: #E63946;
  --brand-glow: rgba(200,16,46,0.18);
  --gold: #D4A017;
  --gold-light: #F2C94C;
  --gold-glow: rgba(212,160,23,0.14);
  --success: #2ECC71;
  --warning: #F39C12;
  --wa: #25D366;
  --transition-theme: background .4s, color .4s, border-color .4s, box-shadow .4s;
}
[data-theme="dark"] {
  --void: #080808;
  --surface: #101010;
  --surface2: #181818;
  --surface3: #222;
  --text: #F5F5F0;
  --text2: #A8A8A0;
  --text3: #555550;
  --card-bg: #101010;
  --overlay-nav: rgba(8,8,8,.92);
  --shadow-card: 0 4px 24px rgba(0,0,0,.45);
  --shadow-hover: 0 20px 60px rgba(0,0,0,.6),0 0 30px var(--brand-glow);
}
[data-theme="light"] {
  --void: #F8F5F0;
  --surface: #FFFFFF;
  --surface2: #F2EDE8;
  --surface3: #E5DED8;
  --text: #111111;
  --text2: #555555;
  --text3: #A0A0A0;
  --card-bg: #FFFFFF;
  --overlay-nav: rgba(248,245,240,.92);
  --shadow-card: 0 4px 24px rgba(0,0,0,.08);
  --shadow-hover: 0 20px 60px rgba(0,0,0,.15),0 0 30px var(--brand-glow);
}
*,*::before,*::after{box-sizing:border-box;margin:0;padding:0}
html{scroll-behavior:smooth;-webkit-text-size-adjust:100%}
body{background:var(--void);color:var(--text);font-family:'Inter',sans-serif;overflow-x:hidden;min-height:100vh;transition:var(--transition-theme)}
img{display:block;max-width:100%}
button{cursor:pointer;border:none;background:none;font-family:inherit}
input{font-family:inherit}
a{color:inherit;text-decoration:none}

/* LOADING */
#loading{position:fixed;inset:0;background:#080808;z-index:9999;display:flex;flex-direction:column;align-items:center;justify-content:center;gap:24px;transition:opacity .6s,visibility .6s}
#loading.hidden{opacity:0;visibility:hidden;pointer-events:none}
.load-logo{font-family:'Bebas Neue';font-size:clamp(3rem,10vw,6rem);letter-spacing:.05em;background:linear-gradient(135deg,var(--brand),var(--gold));-webkit-background-clip:text;-webkit-text-fill-color:transparent;background-clip:text}
.load-text{font-size:.9rem;color:#A8A8A0;letter-spacing:.1em;min-height:1.2em}
.load-bar-wrap{width:220px;height:3px;background:#222;border-radius:99px;overflow:hidden}
.load-bar{height:100%;width:0;background:linear-gradient(90deg,var(--brand),var(--gold));border-radius:99px;animation:loadfill 2.4s cubic-bezier(.4,0,.2,1) forwards}
@keyframes loadfill{to{width:100%}}

/* NAVBAR */
nav{position:fixed;top:0;width:100%;z-index:1000;padding:0 clamp(16px,4vw,48px);height:64px;display:flex;align-items:center;justify-content:space-between;gap:16px;transition:background .3s,backdrop-filter .3s,box-shadow .3s;background:transparent}
nav.scrolled{background:var(--overlay-nav);backdrop-filter:blur(20px);-webkit-backdrop-filter:blur(20px);box-shadow:0 1px 0 var(--surface3)}
.nav-logo{font-family:'Bebas Neue';font-size:1.8rem;letter-spacing:.04em;display:flex;flex-direction:column;line-height:1}
.nav-logo span:first-child{background:linear-gradient(135deg,var(--brand),var(--gold-light));-webkit-background-clip:text;-webkit-text-fill-color:transparent;background-clip:text}
.nav-logo span:last-child{font-size:.55rem;letter-spacing:.2em;color:var(--text2)}
.nav-links{display:flex;gap:28px;list-style:none}
.nav-links a{font-size:.85rem;font-weight:600;letter-spacing:.06em;text-transform:uppercase;color:var(--text2);transition:color .2s}
.nav-links a:hover{color:var(--text)}
.nav-actions{display:flex;align-items:center;gap:12px}

/* THEME TOGGLE */
.theme-toggle{width:40px;height:40px;border-radius:50%;background:var(--surface2);border:1px solid var(--surface3);display:flex;align-items:center;justify-content:center;font-size:1.1rem;transition:.2s;cursor:pointer}
.theme-toggle:hover{background:var(--surface3);transform:scale(1.1) rotate(20deg)}

.cart-btn{position:relative;background:var(--surface2);border:1px solid var(--surface3);border-radius:100px;padding:8px 18px;display:flex;align-items:center;gap:8px;font-size:.85rem;font-weight:700;color:var(--text);transition:.2s}
.cart-btn:hover{background:var(--surface3);transform:translateY(-1px)}
.cart-badge{background:var(--brand);color:#fff;border-radius:99px;font-size:.65rem;font-weight:800;min-width:18px;height:18px;display:flex;align-items:center;justify-content:center;padding:0 4px;transition:transform .3s}
.cart-badge.pop{animation:badgepop .4s cubic-bezier(.34,1.56,.64,1)}
@keyframes badgepop{0%,100%{transform:scale(1)}50%{transform:scale(1.4)}}
.scroll-progress{position:absolute;bottom:0;left:0;height:2px;background:linear-gradient(90deg,var(--brand),var(--gold));width:0;transition:width .1s}
.hamburger{display:none;flex-direction:column;gap:5px;padding:8px}
.hamburger span{width:22px;height:2px;background:var(--text);border-radius:99px;transition:.3s}

/* HERO */
.hero{min-height:100svh;display:grid;grid-template-columns:1fr 1fr;align-items:center;padding:80px clamp(16px,5vw,80px) 40px;gap:40px;position:relative;overflow:hidden}
.hero::before{content:'';position:absolute;inset:0;background:radial-gradient(ellipse 60% 70% at 30% 50%,rgba(200,16,46,.12),transparent);pointer-events:none}
.hero-badge{display:inline-flex;align-items:center;gap:8px;border:1px solid var(--gold);border-radius:100px;padding:6px 16px;font-size:.75rem;font-weight:700;letter-spacing:.08em;text-transform:uppercase;color:var(--gold);margin-bottom:24px;animation:pulse-border 2s ease-in-out infinite}
@keyframes pulse-border{0%,100%{border-color:var(--gold)}50%{border-color:var(--gold-light);box-shadow:0 0 16px var(--gold-glow)}}
.hero-dot{width:7px;height:7px;border-radius:50%;background:var(--success);animation:blink 1.4s ease-in-out infinite;flex-shrink:0}
@keyframes blink{0%,100%{opacity:1}50%{opacity:.3}}
.hero-title{font-family:'Bebas Neue';font-size:clamp(3.5rem,9vw,7.5rem);line-height:.92;letter-spacing:.02em;margin-bottom:20px}
.hero-title .accent{position:relative;display:inline-block}
.hero-title .accent::after{content:'';position:absolute;bottom:-4px;left:0;width:0;height:4px;background:var(--brand);border-radius:99px;animation:underline-grow 1s .8s cubic-bezier(.4,0,.2,1) forwards}
@keyframes underline-grow{to{width:100%}}
.hero-sub{font-size:1rem;color:var(--text2);line-height:1.65;max-width:420px;margin-bottom:32px}
.hero-ctas{display:flex;gap:12px;flex-wrap:wrap;margin-bottom:28px}
.btn-primary{background:var(--brand);color:#fff;font-weight:800;font-size:.9rem;letter-spacing:.04em;text-transform:uppercase;padding:14px 28px;border-radius:100px;transition:.2s;box-shadow:0 8px 32px rgba(200,16,46,.4)}
.btn-primary:hover{transform:translateY(-2px);box-shadow:0 12px 40px rgba(200,16,46,.55)}
.btn-outline{border:1.5px solid rgba(200,16,46,.4);color:var(--brand-light);font-weight:700;font-size:.9rem;letter-spacing:.04em;text-transform:uppercase;padding:13px 26px;border-radius:100px;transition:.2s}
.btn-outline:hover{border-color:var(--brand);background:rgba(200,16,46,.08)}
.hero-trust{display:flex;align-items:center;gap:8px;font-size:.85rem;color:var(--text2)}
.stars{color:var(--gold-light);letter-spacing:1px}
.hero-right{position:relative;display:flex;align-items:center;justify-content:center}
.hero-img-wrap{position:relative;width:min(420px,90%)}
.hero-img-wrap img{width:100%;height:400px;object-fit:cover;border-radius:24px;animation:float 3.5s ease-in-out infinite;box-shadow:0 30px 80px rgba(0,0,0,.5),0 0 60px var(--brand-glow)}
@keyframes float{0%,100%{transform:translateY(0)}50%{transform:translateY(-14px)}}
.hero-badge-float{position:absolute;background:var(--surface2);border:1px solid var(--surface3);border-radius:100px;padding:8px 16px;font-size:.78rem;font-weight:700;white-space:nowrap;box-shadow:0 8px 24px rgba(0,0,0,.3)}
.hero-badge-float.top-left{top:20px;left:-20px;color:var(--gold-light)}
.hero-badge-float.bottom-right{bottom:30px;right:-15px;color:var(--brand-light)}
canvas#particles{position:absolute;inset:0;pointer-events:none;opacity:.4}

/* TRUST BAR */
.trust-bar{padding:40px clamp(16px,5vw,80px);border-top:1px solid var(--surface3);border-bottom:1px solid var(--surface3);background:var(--surface)}
.trust-grid{display:grid;grid-template-columns:repeat(4,1fr);gap:24px;max-width:900px;margin:0 auto}
.trust-item{text-align:center;padding:24px 16px;border-radius:16px;border:1px solid var(--surface3);background:var(--surface2)}
.trust-num{font-family:'Bebas Neue';font-size:2.4rem;letter-spacing:.02em;background:linear-gradient(135deg,var(--gold),var(--gold-light));-webkit-background-clip:text;-webkit-text-fill-color:transparent;background-clip:text}
.trust-label{font-size:.78rem;color:var(--text2);margin-top:4px;font-weight:600;letter-spacing:.04em;text-transform:uppercase}

/* CATEGORY NAV */
.cat-nav{position:sticky;top:64px;z-index:900;background:var(--overlay-nav);backdrop-filter:blur(16px);padding:12px clamp(16px,4vw,48px);border-bottom:1px solid var(--surface3)}
.cat-nav-inner{display:flex;gap:8px;overflow-x:auto;scrollbar-width:none}
.cat-nav-inner::-webkit-scrollbar{display:none}
.cat-chip{flex-shrink:0;padding:8px 18px;border-radius:100px;font-size:.8rem;font-weight:700;letter-spacing:.04em;text-transform:uppercase;transition:.2s;border:1px solid var(--surface3);color:var(--text2);cursor:pointer;white-space:nowrap}
.cat-chip:hover{background:var(--surface2);color:var(--text)}
.cat-chip.active{background:var(--brand);color:#fff;border-color:var(--brand);box-shadow:0 4px 20px rgba(200,16,46,.35)}

/* SECTIONS */
.section{padding:60px clamp(16px,5vw,80px)}
.section-header{margin-bottom:32px}
.section-title{font-family:'Bebas Neue';font-size:clamp(2rem,5vw,3.5rem);letter-spacing:.02em;display:flex;align-items:center;gap:12px}
.section-line{width:60px;height:4px;background:var(--brand);border-radius:99px;margin-top:8px}
.section-count{font-size:.85rem;color:var(--text3);font-weight:600;margin-top:4px}

/* MENU GRID */
.menu-grid{display:grid;grid-template-columns:repeat(3,1fr);gap:20px}

/* CARD */
.item-card{background:var(--card-bg);border-radius:16px;overflow:hidden;border:1px solid var(--surface3);transition:transform .3s cubic-bezier(.34,1.56,.64,1),box-shadow .3s;cursor:pointer;box-shadow:var(--shadow-card)}
.item-card:hover{transform:translateY(-6px);box-shadow:var(--shadow-hover)}
.card-img-wrap{position:relative;height:200px;overflow:hidden}
.card-img-wrap img{width:100%;height:100%;object-fit:cover;transition:transform .4s cubic-bezier(.4,0,.2,1)}
.item-card:hover .card-img-wrap img{transform:scale(1.06)}
.card-img-fallback{width:100%;height:100%;display:flex;align-items:center;justify-content:center;font-size:4rem;background:var(--surface2)}
.card-img-overlay{position:absolute;inset:0;background:linear-gradient(0deg,rgba(0,0,0,.45) 0%,transparent 50%)}
.card-badges{position:absolute;top:10px;left:10px;display:flex;flex-direction:column;gap:5px}
.badge{font-size:.65rem;font-weight:800;letter-spacing:.08em;text-transform:uppercase;padding:4px 10px;border-radius:100px}
.badge-hot{background:var(--brand);color:#fff}
.badge-new{background:var(--gold);color:#080808}
.badge-promo{background:var(--success);color:#fff}
.badge-premium{background:linear-gradient(135deg,var(--brand),var(--gold));color:#fff}
.badge-challenge{background:#ff6b00;color:#fff}
.badge-fav{background:var(--warning);color:#080808}
.fav-btn{position:absolute;top:10px;right:10px;width:32px;height:32px;border-radius:50%;background:rgba(0,0,0,.4);display:flex;align-items:center;justify-content:center;font-size:1rem;transition:.2s;backdrop-filter:blur(4px)}
.fav-btn:hover{background:rgba(200,16,46,.5);transform:scale(1.1)}
.fav-btn.active{background:var(--brand)}
.card-body{padding:16px}
.card-name{font-weight:700;font-size:1rem;letter-spacing:-.01em;margin-bottom:5px}
.card-desc{font-size:.82rem;color:var(--text2);line-height:1.5;display:-webkit-box;-webkit-line-clamp:2;-webkit-box-orient:vertical;overflow:hidden;margin-bottom:10px}
.pop-count{font-size:.72rem;color:var(--text3);display:flex;align-items:center;gap:6px;margin-bottom:10px}
.pop-bar{height:3px;background:var(--surface3);border-radius:99px;overflow:hidden;flex:1;max-width:80px}
.pop-fill{height:100%;background:var(--brand);border-radius:99px}
.card-footer{display:flex;align-items:center;justify-content:space-between;gap:8px}
.card-price{font-size:1.25rem;font-weight:800;color:var(--gold-light)}
.add-btn{background:var(--brand);color:#fff;font-weight:800;font-size:.8rem;letter-spacing:.04em;text-transform:uppercase;padding:8px 18px;border-radius:100px;transition:.2s;flex-shrink:0}
.add-btn:hover{background:var(--brand-light);transform:translateY(-1px)}
.qty-ctrl{display:flex;align-items:center;gap:10px;background:var(--surface2);border-radius:100px;padding:4px}
.qty-btn{width:30px;height:30px;border-radius:50%;background:var(--surface3);color:var(--text);font-size:1rem;font-weight:700;display:flex;align-items:center;justify-content:center;transition:.2s}
.qty-btn:hover{background:var(--brand);color:#fff}
.qty-num{font-weight:800;font-size:.9rem;min-width:20px;text-align:center}

/* =========================================================
   FUNÇÃO 1: MODAL DE PRODUTO (detalhe expandido)
========================================================= */
.product-modal-overlay{position:fixed;inset:0;background:rgba(0,0,0,.85);z-index:3500;opacity:0;visibility:hidden;transition:.3s;backdrop-filter:blur(8px);display:flex;align-items:center;justify-content:center;padding:20px}
.product-modal-overlay.open{opacity:1;visibility:visible}
.product-modal{background:var(--surface);border-radius:24px;width:100%;max-width:560px;max-height:90vh;overflow-y:auto;border:1px solid var(--surface3);animation:modalIn .4s cubic-bezier(.34,1.56,.64,1)}
@keyframes modalIn{from{transform:scale(.9);opacity:0}to{transform:scale(1);opacity:1}}
.pm-img{width:100%;height:280px;object-fit:cover;border-radius:24px 24px 0 0}
.pm-img-fallback{width:100%;height:280px;display:flex;align-items:center;justify-content:center;font-size:6rem;background:var(--surface2);border-radius:24px 24px 0 0}
.pm-body{padding:24px}
.pm-badges{display:flex;gap:6px;flex-wrap:wrap;margin-bottom:12px}
.pm-name{font-family:'Bebas Neue';font-size:2rem;letter-spacing:.02em;margin-bottom:6px}
.pm-price{font-size:1.5rem;font-weight:800;color:var(--gold-light);margin-bottom:16px}
.pm-desc{font-size:.95rem;color:var(--text2);line-height:1.7;margin-bottom:20px}
.pm-ingredients{margin-bottom:24px}
.pm-ing-title{font-size:.75rem;font-weight:800;letter-spacing:.1em;text-transform:uppercase;color:var(--text3);margin-bottom:12px}
.pm-ing-list{display:flex;flex-wrap:wrap;gap:8px}
.pm-ing-chip{background:var(--surface2);border:1px solid var(--surface3);border-radius:100px;padding:5px 12px;font-size:.78rem;font-weight:600;color:var(--text2)}
.pm-actions{display:flex;align-items:center;gap:12px}
.pm-close{position:absolute;top:16px;right:16px;width:36px;height:36px;border-radius:50%;background:rgba(0,0,0,.5);display:flex;align-items:center;justify-content:center;color:#fff;font-size:1.1rem;z-index:1;backdrop-filter:blur(4px);transition:.2s}
.pm-close:hover{background:var(--brand)}
.pm-wrap{position:relative}

/* =========================================================
   FUNÇÃO 2: COMBO BUILDER
========================================================= */
.combo-banner{margin:0 clamp(16px,5vw,80px) 0;border-radius:20px;background:linear-gradient(135deg,rgba(200,16,46,.15),rgba(212,160,23,.1));border:1px solid rgba(212,160,23,.3);padding:20px 24px;display:flex;align-items:center;gap:16px;cursor:pointer;transition:.2s}
.combo-banner:hover{border-color:var(--gold);background:linear-gradient(135deg,rgba(200,16,46,.2),rgba(212,160,23,.15))}
.combo-icon{font-size:2.5rem;flex-shrink:0}
.combo-text h3{font-family:'Bebas Neue';font-size:1.4rem;letter-spacing:.02em;color:var(--gold-light)}
.combo-text p{font-size:.83rem;color:var(--text2);margin-top:2px}
.combo-arrow{margin-left:auto;font-size:1.2rem;color:var(--gold);transition:transform .2s}
.combo-banner:hover .combo-arrow{transform:translateX(4px)}
/* Modal Combo */
.combo-modal-overlay{position:fixed;inset:0;background:rgba(0,0,0,.85);z-index:3500;opacity:0;visibility:hidden;transition:.3s;backdrop-filter:blur(8px);display:flex;align-items:center;justify-content:center;padding:20px}
.combo-modal-overlay.open{opacity:1;visibility:visible}
.combo-modal{background:var(--surface);border-radius:24px;width:100%;max-width:580px;max-height:90vh;overflow-y:auto;border:1px solid var(--surface3);animation:modalIn .4s cubic-bezier(.34,1.56,.64,1)}
.combo-modal-header{padding:24px 24px 0;border-bottom:1px solid var(--surface3);padding-bottom:20px}
.combo-modal-header h2{font-family:'Bebas Neue';font-size:1.8rem;letter-spacing:.03em}
.combo-modal-header p{font-size:.85rem;color:var(--text2);margin-top:4px}
.combo-steps{padding:20px 24px}
.combo-step-title{font-size:.75rem;font-weight:800;letter-spacing:.1em;text-transform:uppercase;color:var(--brand);margin-bottom:12px;display:flex;align-items:center;gap:6px}
.combo-step-num{width:20px;height:20px;border-radius:50%;background:var(--brand);color:#fff;font-size:.65rem;font-weight:800;display:flex;align-items:center;justify-content:center}
.combo-items{display:grid;grid-template-columns:repeat(2,1fr);gap:10px;margin-bottom:20px}
.combo-item{padding:12px;border:1.5px solid var(--surface3);border-radius:14px;cursor:pointer;transition:.2s;display:flex;align-items:center;gap:10px}
.combo-item:hover{border-color:var(--brand);background:rgba(200,16,46,.05)}
.combo-item.selected{border-color:var(--brand);background:rgba(200,16,46,.1)}
.combo-item-emoji{font-size:1.6rem;flex-shrink:0}
.combo-item-info{flex:1;min-width:0}
.combo-item-name{font-size:.85rem;font-weight:700;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.combo-item-price{font-size:.78rem;color:var(--gold-light);font-weight:700}
.combo-item-check{width:20px;height:20px;border-radius:50%;border:1.5px solid var(--surface3);flex-shrink:0;display:flex;align-items:center;justify-content:center;transition:.2s;font-size:.7rem}
.combo-item.selected .combo-item-check{background:var(--brand);border-color:var(--brand);color:#fff}
.combo-summary{background:var(--surface2);border-radius:16px;padding:16px;margin:0 0 20px}
.combo-sum-row{display:flex;justify-content:space-between;font-size:.85rem;padding:3px 0;color:var(--text2)}
.combo-sum-row.save{color:var(--success);font-weight:700}
.combo-sum-row.total{color:var(--text);font-weight:800;font-size:1rem;padding-top:10px;border-top:1px solid var(--surface3);margin-top:6px}
.combo-cta{width:100%;background:linear-gradient(135deg,var(--brand),var(--brand-dark));color:#fff;font-weight:800;font-size:1rem;letter-spacing:.04em;text-transform:uppercase;padding:16px;border-radius:100px;transition:.2s;display:flex;align-items:center;justify-content:center;gap:8px}
.combo-cta:hover{transform:translateY(-2px);box-shadow:0 8px 32px rgba(200,16,46,.45)}
.combo-cta:disabled{opacity:.5;transform:none;cursor:not-allowed}

/* =========================================================
   FUNCTION 3: AVALIAÇÃO DE ITEM (rating dentro do modal)
   + feedback visual de estrelas
========================================================= */
.pm-rating{margin-bottom:20px;padding:16px;background:var(--surface2);border-radius:14px;border:1px solid var(--surface3)}
.pm-rating-title{font-size:.75rem;font-weight:800;letter-spacing:.1em;text-transform:uppercase;color:var(--text3);margin-bottom:10px}
.star-row{display:flex;gap:6px;margin-bottom:8px}
.star-pick{font-size:1.6rem;cursor:pointer;transition:transform .15s;filter:grayscale(1);opacity:.4}
.star-pick:hover,.star-pick.lit{filter:none;opacity:1;transform:scale(1.2)}
.pm-rating-msg{font-size:.8rem;color:var(--text2);min-height:1.1em;transition:.2s}
.pm-review-input{width:100%;background:var(--surface);border:1px solid var(--surface3);border-radius:10px;padding:10px 14px;color:var(--text);font-size:.85rem;resize:none;outline:none;margin-top:8px;transition:.2s}
.pm-review-input:focus{border-color:var(--brand)}
.pm-review-submit{margin-top:10px;background:var(--brand);color:#fff;font-weight:800;font-size:.8rem;letter-spacing:.04em;text-transform:uppercase;padding:8px 18px;border-radius:100px;transition:.2s}
.pm-review-submit:hover{background:var(--brand-light)}

/* FEATURED */
.featured-section{padding:60px clamp(16px,5vw,80px);background:var(--surface)}
.featured-grid{display:grid;grid-template-columns:repeat(2,1fr);gap:24px;margin-top:32px}
.featured-card{border-radius:20px;overflow:hidden;position:relative;height:280px;cursor:pointer;border:1px solid var(--surface3)}
.featured-card img{width:100%;height:100%;object-fit:cover;transition:.5s}
.featured-card:hover img{transform:scale(1.06)}
.featured-overlay{position:absolute;inset:0;background:linear-gradient(0deg,rgba(0,0,0,.85) 0%,rgba(0,0,0,.1) 60%);display:flex;flex-direction:column;justify-content:flex-end;padding:24px}
.featured-name{font-family:'Bebas Neue';font-size:1.8rem;letter-spacing:.02em;margin-bottom:4px;color:#fff}
.featured-price{font-size:1.1rem;font-weight:800;color:var(--gold-light)}
.featured-add{margin-top:12px;align-self:flex-start}

/* REVIEWS */
.reviews-section{padding:60px clamp(16px,5vw,80px)}
.reviews-track{display:flex;gap:20px;overflow-x:auto;padding-bottom:8px;scrollbar-width:none}
.reviews-track::-webkit-scrollbar{display:none}
.review-card{flex-shrink:0;width:320px;background:var(--surface);border:1px solid var(--surface3);border-radius:16px;padding:20px}
.rev-head{display:flex;align-items:center;gap:12px;margin-bottom:12px}
.rev-avatar{width:40px;height:40px;border-radius:50%;display:flex;align-items:center;justify-content:center;font-weight:800;font-size:.9rem;flex-shrink:0}
.rev-name{font-weight:700;font-size:.9rem}
.rev-via{font-size:.75rem;color:var(--text3)}
.rev-stars{color:var(--gold-light);font-size:.9rem;margin-bottom:8px}
.rev-text{font-size:.85rem;color:var(--text2);line-height:1.6}
.rev-date{font-size:.75rem;color:var(--text3);margin-top:10px}

/* FOOTER */
footer{background:var(--surface);border-top:1px solid var(--surface3);padding:40px clamp(16px,5vw,80px);text-align:center}
.footer-logo{font-family:'Bebas Neue';font-size:2rem;letter-spacing:.05em;background:linear-gradient(135deg,var(--brand),var(--gold));-webkit-background-clip:text;-webkit-text-fill-color:transparent;background-clip:text;margin-bottom:8px}
.footer-text{color:var(--text2);font-size:.85rem;line-height:1.7}

/* CART SIDEBAR */
.cart-overlay{position:fixed;inset:0;background:rgba(0,0,0,.7);z-index:2000;opacity:0;visibility:hidden;transition:.3s;backdrop-filter:blur(4px)}
.cart-overlay.open{opacity:1;visibility:visible}
.cart-sidebar{position:fixed;right:0;top:0;bottom:0;width:min(420px,100vw);background:var(--surface);z-index:2001;transform:translateX(100%);transition:transform .4s cubic-bezier(.4,0,.2,1);display:flex;flex-direction:column;overflow:hidden;border-left:1px solid var(--surface3)}
.cart-sidebar.open{transform:translateX(0)}
.cart-header{padding:20px 24px;border-bottom:1px solid var(--surface3);display:flex;align-items:center;justify-content:space-between}
.cart-header h3{font-family:'Bebas Neue';font-size:1.8rem;letter-spacing:.03em}
.close-btn{width:36px;height:36px;border-radius:50%;background:var(--surface2);display:flex;align-items:center;justify-content:center;font-size:1.2rem;color:var(--text2);transition:.2s}
.close-btn:hover{background:var(--surface3);color:var(--text)}
.cart-items{flex:1;overflow-y:auto;padding:16px 24px}
.cart-item{display:flex;align-items:center;gap:12px;padding:12px 0;border-bottom:1px solid var(--surface3);animation:slideIn .3s ease}
@keyframes slideIn{from{opacity:0;transform:translateX(20px)}to{opacity:1;transform:translateX(0)}}
.ci-emoji{width:44px;height:44px;background:var(--surface2);border-radius:10px;display:flex;align-items:center;justify-content:center;font-size:1.4rem;flex-shrink:0}
.ci-info{flex:1}
.ci-name{font-weight:600;font-size:.9rem}
.ci-price{color:var(--gold-light);font-weight:700;font-size:.9rem}
.ci-ctrl{display:flex;align-items:center;gap:8px}
.ci-qty-btn{width:26px;height:26px;border-radius:50%;background:var(--surface3);display:flex;align-items:center;justify-content:center;font-size:.85rem;transition:.2s;color:var(--text)}
.ci-qty-btn:hover{background:var(--brand);color:#fff}
.ci-qty{font-size:.85rem;font-weight:700;min-width:16px;text-align:center}
.cart-empty{text-align:center;padding:40px 24px;color:var(--text2)}
.cart-empty-icon{font-size:3rem;margin-bottom:12px}
.coupon-section{padding:16px 24px;border-top:1px solid var(--surface3);display:flex;gap:8px}
.coupon-input{flex:1;background:var(--surface2);border:1px solid var(--surface3);border-radius:100px;padding:10px 16px;color:var(--text);font-size:.85rem;outline:none;transition:.2s}
.coupon-input:focus{border-color:var(--brand)}
.coupon-btn{background:var(--surface2);border:1px solid var(--surface3);border-radius:100px;padding:10px 16px;color:var(--text2);font-size:.8rem;font-weight:700;transition:.2s}
.coupon-btn:hover{border-color:var(--brand);color:var(--brand)}
.cart-footer{padding:20px 24px;border-top:1px solid var(--surface3);background:var(--surface)}
.cart-totals{margin-bottom:16px}
.total-row{display:flex;justify-content:space-between;font-size:.85rem;padding:4px 0;color:var(--text2)}
.total-row.main{font-size:1.1rem;font-weight:800;color:var(--text);padding-top:10px;border-top:1px solid var(--surface3);margin-top:6px}
.total-row.discount{color:var(--success)}
.checkout-btn{width:100%;background:var(--brand);color:#fff;font-weight:800;font-size:1rem;letter-spacing:.04em;text-transform:uppercase;padding:16px;border-radius:100px;transition:.2s;box-shadow:0 8px 32px rgba(200,16,46,.4);display:flex;align-items:center;justify-content:center;gap:8px}
.checkout-btn:hover{background:var(--brand-light);transform:translateY(-1px)}

/* CHECKOUT MODAL */
.modal-overlay{position:fixed;inset:0;background:rgba(0,0,0,.8);z-index:3000;display:flex;align-items:center;justify-content:center;padding:20px;opacity:0;visibility:hidden;transition:.3s;backdrop-filter:blur(6px)}
.modal-overlay.open{opacity:1;visibility:visible}
.modal{background:var(--surface);border-radius:24px;width:100%;max-width:480px;max-height:90vh;overflow-y:auto;border:1px solid var(--surface3);animation:modalIn .4s cubic-bezier(.34,1.56,.64,1)}
.modal-header{padding:24px 24px 0;padding-bottom:20px;border-bottom:1px solid var(--surface3)}
.modal-title{font-family:'Bebas Neue';font-size:1.8rem;letter-spacing:.03em}
.step-bar{display:flex;gap:6px;margin-top:14px}
.step-dot{flex:1;height:4px;border-radius:99px;background:var(--surface3);transition:.4s}
.step-dot.active{background:var(--brand)}
.step-dot.done{background:var(--brand);opacity:.5}
.modal-body{padding:24px}
.form-field{margin-bottom:16px}
.form-label{font-size:.78rem;font-weight:700;letter-spacing:.06em;text-transform:uppercase;color:var(--text2);margin-bottom:6px;display:block}
.form-input{width:100%;background:var(--surface2);border:1px solid var(--surface3);border-radius:12px;padding:12px 16px;color:var(--text);font-size:.95rem;outline:none;transition:.2s}
.form-input:focus{border-color:var(--brand)}
.form-input.error{border-color:var(--brand);animation:shake .4s}
@keyframes shake{0%,100%{transform:translateX(0)}25%{transform:translateX(-6px)}75%{transform:translateX(6px)}}
.radio-cards{display:grid;grid-template-columns:1fr 1fr;gap:8px;margin-bottom:16px}
.radio-card{padding:14px;border:1.5px solid var(--surface3);border-radius:12px;cursor:pointer;text-align:center;transition:.2s;font-weight:700;font-size:.85rem;display:flex;align-items:center;justify-content:center;gap:8px;color:var(--text)}
.radio-card.active{border-color:var(--brand);background:rgba(200,16,46,.1);color:var(--brand-light)}
.pay-cards{display:grid;grid-template-columns:repeat(3,1fr);gap:8px;margin-bottom:16px}
.pay-card{padding:14px 8px;border:1.5px solid var(--surface3);border-radius:12px;cursor:pointer;text-align:center;transition:.2s;font-weight:700;font-size:.8rem;display:flex;flex-direction:column;align-items:center;gap:6px;color:var(--text)}
.pay-card .pay-icon{font-size:1.5rem}
.pay-card.active{border-color:var(--brand);background:rgba(200,16,46,.1);color:var(--brand-light)}
.order-summary{background:var(--surface2);border-radius:12px;padding:16px;margin-bottom:16px}
.order-summary-item{display:flex;justify-content:space-between;font-size:.85rem;padding:4px 0;color:var(--text2)}
.order-summary-item.total{font-weight:800;color:var(--text);padding-top:10px;border-top:1px solid var(--surface3);margin-top:6px;font-size:1rem}
.modal-footer{padding:0 24px 24px;display:flex;gap:8px}
.btn-back{flex:0 0 auto;background:var(--surface2);border:1px solid var(--surface3);color:var(--text2);font-weight:700;font-size:.85rem;padding:14px 20px;border-radius:100px;transition:.2s}
.btn-back:hover{background:var(--surface3);color:var(--text)}
.btn-next{flex:1;background:var(--brand);color:#fff;font-weight:800;font-size:.9rem;letter-spacing:.04em;text-transform:uppercase;padding:14px;border-radius:100px;transition:.2s;display:flex;align-items:center;justify-content:center;gap:8px}
.btn-next:hover{background:var(--brand-light);transform:translateY(-1px)}
.btn-wa{flex:1;background:#128C7E;color:#fff;font-weight:800;font-size:.9rem;letter-spacing:.04em;text-transform:uppercase;padding:14px;border-radius:100px;transition:.2s;display:flex;align-items:center;justify-content:center;gap:8px}
.btn-wa:hover{background:#25D366}

/* TOAST */
#toast-container{position:fixed;bottom:90px;right:20px;z-index:4000;display:flex;flex-direction:column;gap:8px;align-items:flex-end}
.toast{background:var(--surface2);border:1px solid var(--surface3);border-radius:14px;padding:14px 18px;font-size:.85rem;max-width:300px;animation:toastIn .4s cubic-bezier(.34,1.56,.64,1);box-shadow:0 8px 32px rgba(0,0,0,.3);color:var(--text)}
.toast.exit{animation:toastOut .3s ease forwards}
@keyframes toastIn{from{opacity:0;transform:translateX(40px)}to{opacity:1;transform:translateX(0)}}
@keyframes toastOut{to{opacity:0;transform:translateX(40px)}}

/* WA */
.wa-fab{position:fixed;bottom:24px;right:20px;z-index:1500;width:56px;height:56px;border-radius:50%;background:#25D366;display:flex;align-items:center;justify-content:center;box-shadow:0 8px 32px rgba(37,211,102,.4);transition:.2s;animation:wa-pulse 2.5s ease-in-out infinite}
.wa-fab:hover{transform:scale(1.1)}
.wa-fab svg{width:28px;height:28px;fill:#fff}
@keyframes wa-pulse{0%,100%{box-shadow:0 8px 32px rgba(37,211,102,.4)}50%{box-shadow:0 8px 32px rgba(37,211,102,.4),0 0 0 8px rgba(37,211,102,.1)}}

/* BOTTOM NAV */
.bottom-nav{display:none;position:fixed;bottom:0;left:0;right:0;z-index:1500;background:var(--overlay-nav);backdrop-filter:blur(20px);border-top:1px solid var(--surface3);padding:8px 0 max(8px,env(safe-area-inset-bottom));grid-template-columns:repeat(4,1fr)}
.bn-item{display:flex;flex-direction:column;align-items:center;gap:4px;padding:8px;font-size:.65rem;font-weight:700;letter-spacing:.05em;text-transform:uppercase;color:var(--text3);transition:.2s;cursor:pointer;position:relative}
.bn-item.active{color:var(--brand)}
.bn-icon{font-size:1.3rem}
.bn-badge{position:absolute;top:4px;right:50%;transform:translateX(60%);background:var(--brand);color:#fff;font-size:.6rem;font-weight:800;border-radius:99px;min-width:16px;height:16px;display:flex;align-items:center;justify-content:center;padding:0 3px}

/* REVEAL */
[data-reveal]{opacity:0;transition:opacity .6s,transform .6s}
[data-reveal="fade-up"]{transform:translateY(40px)}
[data-reveal="fade-left"]{transform:translateX(-40px)}
[data-reveal="fade-right"]{transform:translateX(40px)}
[data-reveal="scale-in"]{transform:scale(.8)}
[data-reveal].revealed{opacity:1;transform:none}

/* RESPONSIVE */
@media(max-width:1024px){.menu-grid{grid-template-columns:repeat(2,1fr)}.trust-grid{grid-template-columns:repeat(2,1fr)}.featured-grid{grid-template-columns:1fr}}
@media(max-width:768px){.hero{grid-template-columns:1fr;min-height:100svh;padding-top:80px}.hero-right{order:-1;padding-top:20px}.hero-img-wrap img{height:280px;border-radius:50%;width:280px;margin:0 auto}.menu-grid{grid-template-columns:1fr}.trust-grid{grid-template-columns:repeat(2,1fr)}.nav-links{display:none}.hamburger{display:flex}.bottom-nav{display:grid}.wa-fab{bottom:80px}.featured-grid{grid-template-columns:1fr}.combo-items{grid-template-columns:1fr}}
@media(prefers-reduced-motion:reduce){*{animation:none!important;transition:none!important}}
</style>
</head>
<body>

<!-- LOADING -->
<div id="loading">
  <div class="load-logo">REBE LANCHES</div>
  <div class="load-bar-wrap"><div class="load-bar"></div></div>
  <div class="load-text" id="load-msg">Preparando seu cardápio...</div>
</div>

<!-- NAVBAR -->
<nav id="navbar">
  <a href="#" class="nav-logo"><span>REBE</span><span>LANCHES</span></a>
  <ul class="nav-links">
    <li><a href="#cardapio">Cardápio</a></li>
    <li><a href="#mais-pedidos">Destaques</a></li>
    <li><a href="#avaliacoes">Avaliações</a></li>
  </ul>
  <div class="nav-actions">
    <button class="theme-toggle" id="theme-toggle" title="Alternar tema">🌙</button>
    <button class="cart-btn" onclick="openCart()">
      🛒 Carrinho
      <span class="cart-badge" id="cart-badge">0</span>
    </button>
    <button class="hamburger" id="hamburger"><span></span><span></span><span></span></button>
  </div>
  <div class="scroll-progress" id="scroll-progress"></div>
</nav>

<!-- HERO -->
<section class="hero" id="home">
  <canvas id="particles" aria-hidden="true"></canvas>
  <div>
    <div class="hero-badge"><span class="hero-dot"></span>Aberto agora &bull; Delivery até 23h</div>
    <h1 class="hero-title">
      OS LANCHES<br>
      <span class="accent">MAIS BRUTOS</span><br>
      DA CIDADE 🍔
    </h1>
    <p class="hero-sub">Monte seu pedido em segundos. Receba quentinho, rápido e sem complicação.</p>
    <div class="hero-ctas">
      <button class="btn-primary" onclick="document.getElementById('cardapio').scrollIntoView({behavior:'smooth'})">Fazer Pedido Agora</button>
      <button class="btn-outline" onclick="openComboModal()">🔥 Montar Combo</button>
    </div>
    <div class="hero-trust"><span class="stars">★★★★★</span><span>4.9 &bull; 2.847 avaliações &bull; Entrega em ~35 min</span></div>
  </div>
  <div class="hero-right">
    <div class="hero-img-wrap">
      <img src="https://images.unsplash.com/photo-1568901346375-23c9450c58cd?w=600&q=80&auto=format&fit=crop" alt="Hambúrguer premium Rebe Lanches" loading="eager" onerror="this.style.display='none'">
      <div class="hero-badge-float top-left">🏆 #1 da Cidade</div>
      <div class="hero-badge-float bottom-right">⚡ Entrega 35 min</div>
    </div>
  </div>
</section>

<!-- TRUST BAR -->
<div class="trust-bar">
  <div class="trust-grid">
    <div class="trust-item" data-reveal="scale-in"><div class="trust-num" data-count="12483">0</div><div class="trust-label">🍔 Hambúrgueres entregues</div></div>
    <div class="trust-item" data-reveal="scale-in" style="transition-delay:.1s"><div class="trust-num">4.9</div><div class="trust-label">⭐ Avaliação no iFood</div></div>
    <div class="trust-item" data-reveal="scale-in" style="transition-delay:.2s"><div class="trust-num">~35</div><div class="trust-label">⚡ Min. entrega</div></div>
    <div class="trust-item" data-reveal="scale-in" style="transition-delay:.3s"><div class="trust-num" data-count="98">0</div><div class="trust-label">❤️ % Satisfação</div></div>
  </div>
</div>

<!-- CATEGORY NAV -->
<div class="cat-nav" id="cat-nav">
  <div class="cat-nav-inner" id="cat-chips"></div>
</div>

<!-- COMBO BANNER -->
<div class="combo-banner" onclick="openComboModal()" style="margin-top:32px">
  <div class="combo-icon">🔥</div>
  <div class="combo-text">
    <h3>Monte Seu Combo e Economize até 15%</h3>
    <p>Escolha seu lanche + bebida + adicional e ganhe desconto automático</p>
  </div>
  <div class="combo-arrow">→</div>
</div>

<!-- CARDÁPIO -->
<div id="cardapio"></div>

<!-- MAIS PEDIDOS -->
<section class="featured-section" id="mais-pedidos">
  <div class="section-header" data-reveal="fade-left">
    <h2 class="section-title">🔥 Mais Pedidos</h2>
    <div class="section-line"></div>
  </div>
  <div class="featured-grid" id="featured-grid"></div>
</section>

<!-- REVIEWS -->
<section class="reviews-section" id="avaliacoes">
  <div class="section-header" data-reveal="fade-left">
    <h2 class="section-title">⭐ O Que Falam de Nós</h2>
    <div class="section-line"></div>
  </div>
  <div class="reviews-track" id="reviews-track"></div>
</section>

<footer>
  <div class="footer-logo">REBE LANCHES</div>
  <p class="footer-text">Os hambúrgueres mais brutos da cidade<br>Delivery &bull; Seg–Dom 11h–23h &bull; (65) 99999-9999</p>
</footer>

<!-- CART SIDEBAR -->
<div class="cart-overlay" id="cart-overlay" onclick="closeCart()"></div>
<div class="cart-sidebar" id="cart-sidebar">
  <div class="cart-header">
    <h3>Seu Pedido <span id="cart-count-label" style="font-size:1rem;color:var(--text2)"></span></h3>
    <button class="close-btn" onclick="closeCart()">✕</button>
  </div>
  <div class="cart-items" id="cart-items"></div>
  <div class="coupon-section">
    <input class="coupon-input" id="coupon-input" placeholder="Cupom (ex: REBE10)" type="text">
    <button class="coupon-btn" onclick="applyCoupon()">Aplicar</button>
  </div>
  <div class="cart-footer">
    <div class="cart-totals" id="cart-totals"></div>
    <button class="checkout-btn" onclick="openCheckout()">Finalizar Pedido 🚀</button>
  </div>
</div>

<!-- PRODUTO MODAL -->
<div class="product-modal-overlay" id="pm-overlay">
  <div class="product-modal" id="pm-modal">
    <div class="pm-wrap" id="pm-wrap"></div>
  </div>
</div>

<!-- COMBO MODAL -->
<div class="combo-modal-overlay" id="combo-overlay">
  <div class="combo-modal" id="combo-modal">
    <div class="combo-modal-header">
      <button class="close-btn" onclick="closeComboModal()" style="float:right;margin-top:-4px">✕</button>
      <h2>🔥 Monte Seu Combo</h2>
      <p>Escolha 1 lanche + 1 bebida + 1 adicional e economize automático</p>
    </div>
    <div class="combo-steps" id="combo-steps"></div>
  </div>
</div>

<!-- CHECKOUT MODAL -->
<div class="modal-overlay" id="modal-overlay">
  <div class="modal" id="modal">
    <div class="modal-header">
      <h3 class="modal-title">Finalizar Pedido</h3>
      <div class="step-bar" id="step-bar">
        <div class="step-dot active"></div>
        <div class="step-dot"></div>
        <div class="step-dot"></div>
      </div>
    </div>
    <div class="modal-body" id="modal-body"></div>
    <div class="modal-footer" id="modal-footer"></div>
  </div>
</div>

<div id="toast-container"></div>

<a class="wa-fab" href="https://wa.me/5565999999999" target="_blank" title="WhatsApp">
  <svg viewBox="0 0 24 24"><path d="M17.472 14.382c-.297-.149-1.758-.867-2.03-.967-.273-.099-.471-.148-.67.15-.197.297-.767.966-.94 1.164-.173.199-.347.223-.644.075-.297-.15-1.255-.463-2.39-1.475-.883-.788-1.48-1.761-1.653-2.059-.173-.297-.018-.458.13-.606.134-.133.298-.347.446-.52.149-.174.198-.298.298-.497.099-.198.05-.371-.025-.52-.075-.149-.669-1.612-.916-2.207-.242-.579-.487-.5-.669-.51-.173-.008-.371-.01-.57-.01-.198 0-.52.074-.792.372-.272.297-1.04 1.016-1.04 2.479 0 1.462 1.065 2.875 1.213 3.074.149.198 2.096 3.2 5.077 4.487.709.306 1.262.489 1.694.625.712.227 1.36.195 1.871.118.571-.085 1.758-.719 2.006-1.413.248-.694.248-1.289.173-1.413-.074-.124-.272-.198-.57-.347m-5.421 7.403h-.004a9.87 9.87 0 01-5.031-1.378l-.361-.214-3.741.982.998-3.648-.235-.374a9.86 9.86 0 01-1.51-5.26c.001-5.45 4.436-9.884 9.888-9.884 2.64 0 5.122 1.03 6.988 2.898a9.825 9.825 0 012.893 6.994c-.003 5.45-4.437 9.884-9.885 9.884m8.413-18.297A11.815 11.815 0 0012.05 0C5.495 0 .16 5.335.157 11.892c0 2.096.547 4.142 1.588 5.945L.057 24l6.305-1.654a11.882 11.882 0 005.683 1.448h.005c6.554 0 11.89-5.335 11.893-11.893a11.821 11.821 0 00-3.48-8.413z"/></svg>
</a>

<nav class="bottom-nav" id="bottom-nav">
  <div class="bn-item active" onclick="scrollTo({top:0,behavior:'smooth'})"><span class="bn-icon">🏠</span><span>Início</span></div>
  <div class="bn-item" onclick="document.getElementById('cardapio').scrollIntoView({behavior:'smooth'})"><span class="bn-icon">🍔</span><span>Cardápio</span></div>
  <div class="bn-item" onclick="openCart()" style="position:relative"><span class="bn-icon">🛒</span><span>Carrinho</span><span class="bn-badge" id="bn-badge">0</span></div>
  <div class="bn-item" onclick="openComboModal()"><span class="bn-icon">🔥</span><span>Combo</span></div>
</nav>

<script>
// ============================================================
// IMAGENS — mapeadas por tipo de item (IDs Unsplash reais)
// ============================================================
const IMGS = {
  // Cachorro Quente — hot dog com salsicha e condimentos
  hotdog_simples:   "https://images.unsplash.com/photo-1612392062631-94e5b9b3c821?w=500&q=80&auto=format&fit=crop",
  hotdog_completo:  "https://images.unsplash.com/photo-1565299507177-b0ac66763828?w=500&q=80&auto=format&fit=crop",
  hotdog_especial:  "https://images.unsplash.com/photo-1572802419224-296b0aeee0d9?w=500&q=80&auto=format&fit=crop",
  // X-Burger (hamburger clássico com queijo, alface, tomate)
  x_burguer:        "https://images.unsplash.com/photo-1568901346375-23c9450c58cd?w=500&q=80&auto=format&fit=crop",
  // X-Frango (frango empanado)
  x_frango:         "https://images.unsplash.com/photo-1513185158878-8d8c2a2a3da3?w=500&q=80&auto=format&fit=crop",
  // X-Bacon — burger com bacon
  x_bacon:          "https://images.unsplash.com/photo-1594212699903-ec8a3eca50f5?w=500&q=80&auto=format&fit=crop",
  // X-Tudo — burger grande com tudo
  x_tudo:           "https://images.unsplash.com/photo-1550547660-d9450f859349?w=500&q=80&auto=format&fit=crop",
  // X-Salada — burger com salada
  x_salada:         "https://images.unsplash.com/photo-1561758033-d89a9ad46330?w=500&q=80&auto=format&fit=crop",
  // X-Egg — burger com ovo
  x_egg:            "https://images.unsplash.com/photo-1607013251379-e6eecfffe234?w=500&q=80&auto=format&fit=crop",
  // X-Calabresa
  x_calabresa:      "https://images.unsplash.com/photo-1551782450-17144efb9c50?w=500&q=80&auto=format&fit=crop",
  // X-Catupiry
  x_catupiry:       "https://images.unsplash.com/photo-1506354666786-959d6d497f1a?w=500&q=80&auto=format&fit=crop",
  // Filé Mignon — steak grelhado
  file_simples:     "https://images.unsplash.com/photo-1544025162-d76694265947?w=500&q=80&auto=format&fit=crop",
  file_bacon:       "https://images.unsplash.com/photo-1534482421-64566f976cfa?w=500&q=80&auto=format&fit=crop",
  file_catupiry:    "https://images.unsplash.com/photo-1432139555190-58524dae6a55?w=500&q=80&auto=format&fit=crop",
  file_especial:    "https://images.unsplash.com/photo-1546069901-ba9599a7e63c?w=500&q=80&auto=format&fit=crop",
  // Caseiro
  caseiro_classico: "https://images.unsplash.com/photo-1553979459-d2229ba7433b?w=500&q=80&auto=format&fit=crop",
  caseiro_duplo:    "https://images.unsplash.com/photo-1571091718767-18b5b1457add?w=500&q=80&auto=format&fit=crop",
  caseiro_smash:    "https://images.unsplash.com/photo-1619740455993-9d622f193a93?w=500&q=80&auto=format&fit=crop",
  caseiro_bacon:    "https://images.unsplash.com/photo-1549611016-3a70d82b5040?w=500&q=80&auto=format&fit=crop",
  caseiro_monster:  "https://images.unsplash.com/photo-1627308595229-7830a5c91f9f?w=500&q=80&auto=format&fit=crop",
  // Adicionais
  bacon_extra:      "https://images.unsplash.com/photo-1553557867-1b34b86f0e9b?w=500&q=80&auto=format&fit=crop",
  queijo_cheddar:   "https://images.unsplash.com/photo-1486297678162-eb2a19b0a32d?w=500&q=80&auto=format&fit=crop",
  ovo_estrelado:    "https://images.unsplash.com/photo-1510693206972-df098062cb71?w=500&q=80&auto=format&fit=crop",
  catupiry:         "https://images.unsplash.com/photo-1574971879601-aa6b58b96c6d?w=500&q=80&auto=format&fit=crop",
  batata_p:         "https://images.unsplash.com/photo-1573080496219-bb080dd4f877?w=500&q=80&auto=format&fit=crop",
  batata_g:         "https://images.unsplash.com/photo-1576107232684-1279f390859f?w=500&q=80&auto=format&fit=crop",
  molho_esp:        "https://images.unsplash.com/photo-1472476443507-c7a5948772fc?w=500&q=80&auto=format&fit=crop",
  // Bebidas
  coca:             "https://images.unsplash.com/photo-1554866585-cd94860890b7?w=500&q=80&auto=format&fit=crop",
  guarana:          "https://images.unsplash.com/photo-1625772452859-1c03d884dcd7?w=500&q=80&auto=format&fit=crop",
  suco_laranja:     "https://images.unsplash.com/photo-1613478223719-2ab802602423?w=500&q=80&auto=format&fit=crop",
  shake_choc:       "https://images.unsplash.com/photo-1572490122747-3968b75cc699?w=500&q=80&auto=format&fit=crop",
  shake_morango:    "https://images.unsplash.com/photo-1553361371-9b22f78e8b1d?w=500&q=80&auto=format&fit=crop",
  agua:             "https://images.unsplash.com/photo-1548839140-29a749e1cf4d?w=500&q=80&auto=format&fit=crop",
};

// ============================================================
// DATA
// ============================================================
const WHATSAPP = "5565999999999";
const COUPONS = {"REBE10":{type:"percent",val:10},"PRIMEIRAENTREGA":{type:"fixed",val:5},"BEMESTAR":{type:"percent",val:5}};
const FAKE_ORDERS = ["Marcos","Ana","Pedro","Juliana","Carlos","Beatriz","Lucas","Fernanda"];
const FAKE_ITEMS = ["X-Bacon + Batata G","Caseiro Duplo + Coca","Filé Bacon + Shake","X-Tudo + Guaraná","Caseiro Smash + Batata P","Monster Challenge 🔥"];

const INGREDIENTS = {
  1:["Pão macio","Salsicha grelhada","Mostarda","Ketchup","Maionese"],
  2:["Pão","Salsicha","Milho","Ervilha","Batata palha","Vinagrete","Molhos"],
  3:["Pão brioche","Salsicha artesanal","Queijo cheddar","Bacon crocante","Molho especial"],
  4:["Pão","Carne","Queijo","Alface","Tomate","Maionese"],
  5:["Pão","Frango empanado","Queijo","Alface","Tomate","Maionese"],
  6:["Pão","Carne","Bacon crocante","Queijo","Alface","Tomate","Maionese especial"],
  7:["Pão","Carne","Frango","Bacon","Ovo","Queijo","Alface","Tomate","Molho da casa"],
  8:["Pão integral","Carne","Queijo","Alface","Tomate","Pepino","Mostarda artesanal"],
  9:["Pão","Carne","Ovo estrelado","Queijo","Alface","Tomate","Maionese"],
  10:["Pão","Carne","Calabresa acebolada","Queijo","Molho especial"],
  11:["Pão","Carne","Catupiry cremoso","Alface","Tomate"],
  12:["Pão brioche","Filé mignon grelhado","Alface","Tomate","Maionese"],
  13:["Pão brioche","Filé mignon","Bacon crocante","Queijo","Molho especial"],
  14:["Pão brioche","Filé mignon","Catupiry cremoso","Alface","Tomate"],
  15:["Pão brioche premium","Filé mignon","Bacon","Catupiry","Cheddar","Molho trufado"],
  16:["Pão artesanal","Blend 180g","Queijo","Alface","Tomate","Molho da casa"],
  17:["Pão artesanal","2× Blend 180g","Queijo duplo","Molho especial"],
  18:["Pão potato","Smash 120g","Queijo americano","Cebola caramelizada","Pickle"],
  19:["Pão brioche","Blend 180g","Cheddar derretido","Bacon em faixa","BBQ artesanal"],
  20:["Pão jumbo","Blend triplo 540g","Três queijos","Bacon","Ovo","Molho secret"],
  21:["Bacon defumado","Crocante"],
  22:["Queijo cheddar fundido"],
  23:["Ovo caipira","Manteiga"],
  24:["Catupiry original"],
  25:["Batata crocante","Porção pequena"],
  26:["Batata crocante","Porção grande"],
  27:["Molho secreto da casa"],
  28:["Coca-Cola 350ml"],29:["Guaraná 350ml"],30:["Laranja natural 400ml"],
  31:["Chocolate cremoso 400ml"],32:["Morango fresco 400ml"],33:["Água mineral 500ml"]
};

const MENU = {
  cachorrosQuentes:{title:"Cachorro Quente",emoji:"🌭",id:"cachorros-quentes",items:[
    {id:1,name:"Dog Simples",desc:"Pão macio, salsicha grelhada, mostarda, ketchup e maionese",price:8,badge:null,emoji:"🌭",img:IMGS.hotdog_simples},
    {id:2,name:"Dog Completo",desc:"Pão, salsicha, milho, ervilha, batata palha, molhos e vinagrete",price:10,badge:"MAIS VENDIDO",emoji:"🌭",img:IMGS.hotdog_completo},
    {id:3,name:"Dog Especial",desc:"Pão brioche, salsicha artesanal, queijo cheddar, bacon crocante e molho especial",price:12,badge:null,emoji:"🌭",img:IMGS.hotdog_especial}
  ]},
  lanches:{title:"Lanches",emoji:"🍔",id:"lanches",items:[
    {id:4,name:"X-Burguer",desc:"Pão, carne, queijo, alface, tomate e maionese",price:12,badge:null,emoji:"🍔",img:IMGS.x_burguer},
    {id:5,name:"X-Frango",desc:"Pão, filé de frango empanado, queijo, alface, tomate e maionese",price:14,badge:null,emoji:"🍔",img:IMGS.x_frango},
    {id:6,name:"X-Bacon",desc:"Pão, carne, bacon crocante, queijo, alface, tomate e maionese especial",price:16,badge:"MAIS VENDIDO",emoji:"🍔",img:IMGS.x_bacon},
    {id:7,name:"X-Tudo",desc:"Pão, carne, frango, bacon, ovo, queijo, alface, tomate e molho da casa",price:20,badge:null,emoji:"🍔",img:IMGS.x_tudo},
    {id:8,name:"X-Salada",desc:"Pão integral, carne, queijo, alface, tomate, pepino e mostarda artesanal",price:14,badge:null,emoji:"🍔",img:IMGS.x_salada},
    {id:9,name:"X-Egg",desc:"Pão, carne, ovo estrelado, queijo, alface, tomate e maionese",price:15,badge:null,emoji:"🍔",img:IMGS.x_egg},
    {id:10,name:"X-Calabresa",desc:"Pão, carne, calabresa acebolada, queijo e molho especial",price:16,badge:null,emoji:"🍔",img:IMGS.x_calabresa},
    {id:11,name:"X-Catupiry",desc:"Pão, carne, catupiry cremoso, alface e tomate",price:17,badge:"NOVIDADE",emoji:"🍔",img:IMGS.x_catupiry}
  ]},
  fileMignon:{title:"Filé Mignon",emoji:"🥩",id:"file-mignon",items:[
    {id:12,name:"Filé Simples",desc:"Pão brioche, filé mignon grelhado, alface, tomate e maionese",price:22,badge:null,emoji:"🥩",img:IMGS.file_simples},
    {id:13,name:"Filé Bacon",desc:"Pão brioche, filé mignon, bacon crocante, queijo e molho especial",price:25,badge:"MAIS VENDIDO",emoji:"🥩",img:IMGS.file_bacon},
    {id:14,name:"Filé Catupiry",desc:"Pão brioche, filé mignon, catupiry cremoso, alface e tomate",price:25,badge:null,emoji:"🥩",img:IMGS.file_catupiry},
    {id:15,name:"Filé Especial",desc:"Pão brioche premium, filé mignon, bacon, catupiry, cheddar e molho trufado",price:28,badge:"PREMIUM",emoji:"🥩",img:IMGS.file_especial}
  ]},
  hamburguerCaseiro:{title:"Hambúrguer Caseiro",emoji:"🍔",id:"hamburguer-caseiro",items:[
    {id:16,name:"Caseiro Clássico",desc:"Pão artesanal, blend de carne 180g, queijo, alface, tomate e molho da casa",price:25,badge:null,emoji:"🍔",img:IMGS.caseiro_classico},
    {id:17,name:"Caseiro Duplo",desc:"Pão artesanal, dois blends 180g, queijo duplo e molho especial",price:32,badge:"MAIS VENDIDO",emoji:"🍔",img:IMGS.caseiro_duplo},
    {id:18,name:"Caseiro Smash",desc:"Pão potato, smash burger 120g, queijo americano, cebola caramelizada e pickle",price:28,badge:"NOVIDADE",emoji:"🍔",img:IMGS.caseiro_smash},
    {id:19,name:"Caseiro Bacon Lovers",desc:"Pão brioche, blend 180g, cheddar derretido, bacon em faixa e BBQ artesanal",price:30,badge:null,emoji:"🍔",img:IMGS.caseiro_bacon},
    {id:20,name:"Caseiro Monster",desc:"Pão jumbo, blend triplo 540g, três queijos, bacon, ovo e molho secret",price:45,badge:"🔥 DESAFIO",emoji:"🍔",img:IMGS.caseiro_monster}
  ]},
  adicionais:{title:"Adicionais",emoji:"➕",id:"adicionais",items:[
    {id:21,name:"Bacon Extra",desc:"Fatias crocantes de bacon defumado",price:4,badge:null,emoji:"🥓",img:IMGS.bacon_extra},
    {id:22,name:"Queijo Cheddar",desc:"Queijo cheddar fundido e cremoso",price:3,badge:null,emoji:"🧀",img:IMGS.queijo_cheddar},
    {id:23,name:"Ovo Estrelado",desc:"Ovo caipira frito na manteiga",price:3,badge:null,emoji:"🍳",img:IMGS.ovo_estrelado},
    {id:24,name:"Catupiry",desc:"Catupiry original cremoso",price:4,badge:"FAVORITO",emoji:"🧀",img:IMGS.catupiry},
    {id:25,name:"Batata Frita P",desc:"Batata frita crocante porção pequena",price:8,badge:null,emoji:"🍟",img:IMGS.batata_p},
    {id:26,name:"Batata Frita G",desc:"Batata frita crocante porção grande",price:14,badge:"MAIS PEDIDO",emoji:"🍟",img:IMGS.batata_g},
    {id:27,name:"Molho Especial",desc:"Molho secreto da casa para mergulhar",price:2,badge:null,emoji:"🫙",img:IMGS.molho_esp}
  ]},
  bebidas:{title:"Bebidas",emoji:"🥤",id:"bebidas",items:[
    {id:28,name:"Coca-Cola Lata",desc:"Coca-Cola gelada 350ml",price:5,badge:null,emoji:"🥤",img:IMGS.coca},
    {id:29,name:"Guaraná Antarctica",desc:"Guaraná gelado 350ml",price:5,badge:null,emoji:"🥤",img:IMGS.guarana},
    {id:30,name:"Suco de Laranja",desc:"Suco natural de laranja 400ml",price:8,badge:null,emoji:"🍊",img:IMGS.suco_laranja},
    {id:31,name:"Milk Shake Chocolate",desc:"Milk shake cremoso de chocolate 400ml",price:14,badge:"MAIS VENDIDO",emoji:"🥛",img:IMGS.shake_choc},
    {id:32,name:"Milk Shake Morango",desc:"Milk shake cremoso de morango 400ml",price:14,badge:null,emoji:"🍓",img:IMGS.shake_morango},
    {id:33,name:"Água Mineral",desc:"Água mineral sem gás 500ml",price:3,badge:null,emoji:"💧",img:IMGS.agua}
  ]}
};

// ============================================================
// STATE
// ============================================================
let cart = JSON.parse(localStorage.getItem('rebe_cart2')||'[]');
let discount = 0, couponCode = '', currentStep = 1, orderData = {};
let favorites = JSON.parse(localStorage.getItem('rebe_favs2')||'[]');
let userRatings = JSON.parse(localStorage.getItem('rebe_ratings')||'{}');
let comboSelection = {lanche:null,bebida:null,adicional:null};

// ============================================================
// THEME TOGGLE
// ============================================================
function initTheme(){
  const saved = localStorage.getItem('rebe_theme')||'dark';
  document.documentElement.setAttribute('data-theme',saved);
  document.getElementById('theme-toggle').textContent = saved==='dark'?'☀️':'🌙';
}
document.getElementById('theme-toggle').addEventListener('click',()=>{
  const cur = document.documentElement.getAttribute('data-theme');
  const next = cur==='dark'?'light':'dark';
  document.documentElement.setAttribute('data-theme',next);
  document.getElementById('theme-toggle').textContent = next==='dark'?'☀️':'🌙';
  localStorage.setItem('rebe_theme',next);
  showToast(next==='light'?'☀️ Modo claro ativado':'🌙 Modo escuro ativado');
});

// ============================================================
// CART ENGINE
// ============================================================
function saveCart(){localStorage.setItem('rebe_cart2',JSON.stringify(cart))}
function getTotal(){return cart.reduce((s,i)=>s+(i.price*i.qty),0)}
function getQty(id){const i=cart.find(x=>x.id===id);return i?i.qty:0}
function findItem(id){for(const cat of Object.values(MENU)){const f=cat.items.find(x=>x.id===id);if(f)return f;}return null;}

function addItem(id){
  const item=findItem(id);if(!item)return;
  const ex=cart.find(x=>x.id===id);
  if(ex)ex.qty++;else cart.push({id:item.id,name:item.name,price:item.price,emoji:item.emoji,qty:1});
  saveCart();updateCartUI();renderCardControls(id);animateBadge();
  showToast(`${item.emoji} ${item.name} adicionado!`);
  checkUpsell();
}
function removeItem(id){
  const ex=cart.find(x=>x.id===id);if(!ex)return;
  if(ex.qty>1)ex.qty--;else cart=cart.filter(x=>x.id!==id);
  saveCart();updateCartUI();renderCardControls(id);
}
function updateCartUI(){
  const total=cart.reduce((s,i)=>s+i.qty,0);
  document.getElementById('cart-badge').textContent=total;
  document.getElementById('bn-badge').textContent=total;
  const cl=document.getElementById('cart-count-label');
  if(cl)cl.textContent=total>0?`(${total} ${total===1?'item':'itens'})`:'';
  renderCartItems();renderCartTotals();
}
function renderCartItems(){
  const el=document.getElementById('cart-items');if(!el)return;
  if(cart.length===0){el.innerHTML=`<div class="cart-empty"><div class="cart-empty-icon">🛒</div><p>Seu carrinho está vazio</p><p style="font-size:.8rem;margin-top:8px;color:var(--text3)">Adicione itens do cardápio</p></div>`;return;}
  el.innerHTML=cart.map(item=>`<div class="cart-item"><div class="ci-emoji">${item.emoji}</div><div class="ci-info"><div class="ci-name">${item.name}</div><div class="ci-price">R$ ${(item.price*item.qty).toFixed(2).replace('.',',')}</div></div><div class="ci-ctrl"><button class="ci-qty-btn" onclick="removeItem(${item.id})">−</button><span class="ci-qty">${item.qty}</span><button class="ci-qty-btn" onclick="addItem(${item.id})">+</button></div></div>`).join('');
}
function renderCartTotals(){
  const el=document.getElementById('cart-totals');if(!el)return;
  const sub=getTotal();const total=Math.max(0,sub-discount);
  el.innerHTML=`<div class="total-row"><span style="color:var(--text2)">Subtotal</span><span>R$ ${sub.toFixed(2).replace('.',',')}</span></div>${discount>0?`<div class="total-row discount"><span>Desconto (${couponCode})</span><span>−R$ ${discount.toFixed(2).replace('.',',')}</span></div>`:''}<div class="total-row main"><span>Total</span><span style="color:var(--gold-light)">R$ ${total.toFixed(2).replace('.',',')}</span></div>`;
}
function renderCardControls(id){
  const qty=getQty(id);
  document.querySelectorAll(`[data-card-id="${id}"]`).forEach(el=>{
    if(qty===0)el.innerHTML=`<button class="add-btn" onclick="addItem(${id})">Adicionar +</button>`;
    else el.innerHTML=`<div class="qty-ctrl"><button class="qty-btn" onclick="removeItem(${id})">−</button><span class="qty-num">${qty}</span><button class="qty-btn" onclick="addItem(${id})">+</button></div>`;
  });
}
function applyCoupon(){
  const code=document.getElementById('coupon-input').value.trim().toUpperCase();
  if(COUPONS[code]){
    const c=COUPONS[code];couponCode=code;
    const sub=getTotal();discount=c.type==='percent'?sub*(c.val/100):c.val;
    showToast(`✅ Cupom ${code} aplicado!`);renderCartTotals();
  } else {showToast('❌ Cupom inválido');}
}
function animateBadge(){const b=document.getElementById('cart-badge');b.classList.remove('pop');void b.offsetWidth;b.classList.add('pop');}

// ============================================================
// FUNÇÃO 1 — MODAL DE PRODUTO (zoom + ingredientes + rating)
// ============================================================
function openProductModal(id){
  const item=findItem(id);if(!item)return;
  const ings=INGREDIENTS[id]||[];
  const r=userRatings[id]||0;
  const ratingStars=Array.from({length:5},(_,i)=>`<span class="star-pick${i<r?' lit':''}" data-star="${i+1}" onclick="rateItem(${id},${i+1})">★</span>`).join('');
  const ratingMsg=['','😐 Pode melhorar','😊 Razoável','😋 Gostei','🤩 Muito bom!','🔥 Perfeito!'][r]||'Avalie este item:';
  const qty=getQty(id);
  document.getElementById('pm-wrap').innerHTML=`
    <button class="pm-close" onclick="closeProductModal()">✕</button>
    <img class="pm-img" src="${item.img}" alt="${item.name}" onerror="this.outerHTML='<div class=\\'pm-img-fallback\\'>${item.emoji}</div>'">
    <div class="pm-body">
      ${item.badge?`<div class="pm-badges"><span class="${getBadgeClass(item.badge)}">${item.badge}</span></div>`:''}
      <div class="pm-name">${item.name}</div>
      <div class="pm-price">R$ ${item.price.toFixed(2).replace('.',',')}</div>
      <div class="pm-desc">${item.desc}</div>
      ${ings.length?`<div class="pm-ingredients"><div class="pm-ing-title">Ingredientes</div><div class="pm-ing-list">${ings.map(i=>`<span class="pm-ing-chip">${i}</span>`).join('')}</div></div>`:''}
      <div class="pm-rating">
        <div class="pm-rating-title">Sua avaliação</div>
        <div class="star-row" id="star-row-${id}">${ratingStars}</div>
        <div class="pm-rating-msg" id="rating-msg-${id}">${r>0?ratingMsg:'Toque nas estrelas para avaliar'}</div>
      </div>
      <div class="pm-actions">
        <div data-card-id="${id}" style="flex:1">
          ${qty===0?`<button class="btn-primary" style="width:100%" onclick="addItem(${id})">Adicionar +</button>`:`<div class="qty-ctrl"><button class="qty-btn" onclick="removeItem(${id})">−</button><span class="qty-num">${qty}</span><button class="qty-btn" onclick="addItem(${id})">+</button></div>`}
        </div>
      </div>
    </div>
  `;
  document.getElementById('pm-overlay').classList.add('open');
  document.body.style.overflow='hidden';
}
function closeProductModal(){
  document.getElementById('pm-overlay').classList.remove('open');
  document.body.style.overflow='';
}
document.getElementById('pm-overlay').addEventListener('click',function(e){if(e.target===this)closeProductModal();});

function rateItem(id,stars){
  userRatings[id]=stars;
  localStorage.setItem('rebe_ratings',JSON.stringify(userRatings));
  const msgs=['','😐 Pode melhorar','😊 Razoável','😋 Gostei','🤩 Muito bom!','🔥 Perfeito!'];
  const row=document.getElementById(`star-row-${id}`);
  const msg=document.getElementById(`rating-msg-${id}`);
  if(row)row.querySelectorAll('.star-pick').forEach((s,i)=>s.classList.toggle('lit',i<stars));
  if(msg)msg.textContent=msgs[stars];
  showToast(`${msgs[stars]} Obrigado pela avaliação!`);
}

// ============================================================
// FUNÇÃO 2 — COMBO BUILDER
// ============================================================
const COMBO_LANCHES = MENU.lanches.items.slice(0,6).concat(MENU.hamburguerCaseiro.items.slice(0,4));
const COMBO_BEBIDAS = MENU.bebidas.items;
const COMBO_ADICIONAIS = MENU.adicionais.items;
const COMBO_DISCOUNT = 0.12; // 12% de desconto no combo

function openComboModal(){
  comboSelection={lanche:null,bebida:null,adicional:null};
  renderCombo();
  document.getElementById('combo-overlay').classList.add('open');
  document.body.style.overflow='hidden';
}
function closeComboModal(){
  document.getElementById('combo-overlay').classList.remove('open');
  document.body.style.overflow='';
}
document.getElementById('combo-overlay').addEventListener('click',function(e){if(e.target===this)closeComboModal();});

function renderCombo(){
  const sel=comboSelection;
  const sub=(sel.lanche?sel.lanche.price:0)+(sel.bebida?sel.bebida.price:0)+(sel.adicional?sel.adicional.price:0);
  const allSelected=sel.lanche&&sel.bebida&&sel.adicional;
  const disc=allSelected?sub*COMBO_DISCOUNT:0;
  const total=sub-disc;
  document.getElementById('combo-steps').innerHTML=`
    <div class="combo-step-title"><div class="combo-step-num">1</div> Escolha o Lanche</div>
    <div class="combo-items">${COMBO_LANCHES.map(i=>`
      <div class="combo-item${sel.lanche?.id===i.id?' selected':''}" onclick="selectCombo('lanche',${i.id})">
        <span class="combo-item-emoji">${i.emoji}</span>
        <div class="combo-item-info"><div class="combo-item-name">${i.name}</div><div class="combo-item-price">R$ ${i.price.toFixed(2).replace('.',',')}</div></div>
        <div class="combo-item-check">${sel.lanche?.id===i.id?'✓':''}</div>
      </div>`).join('')}</div>
    <div class="combo-step-title"><div class="combo-step-num">2</div> Escolha a Bebida</div>
    <div class="combo-items">${COMBO_BEBIDAS.map(i=>`
      <div class="combo-item${sel.bebida?.id===i.id?' selected':''}" onclick="selectCombo('bebida',${i.id})">
        <span class="combo-item-emoji">${i.emoji}</span>
        <div class="combo-item-info"><div class="combo-item-name">${i.name}</div><div class="combo-item-price">R$ ${i.price.toFixed(2).replace('.',',')}</div></div>
        <div class="combo-item-check">${sel.bebida?.id===i.id?'✓':''}</div>
      </div>`).join('')}</div>
    <div class="combo-step-title"><div class="combo-step-num">3</div> Escolha o Adicional</div>
    <div class="combo-items">${COMBO_ADICIONAIS.map(i=>`
      <div class="combo-item${sel.adicional?.id===i.id?' selected':''}" onclick="selectCombo('adicional',${i.id})">
        <span class="combo-item-emoji">${i.emoji}</span>
        <div class="combo-item-info"><div class="combo-item-name">${i.name}</div><div class="combo-item-price">R$ ${i.price.toFixed(2).replace('.',',')}</div></div>
        <div class="combo-item-check">${sel.adicional?.id===i.id?'✓':''}</div>
      </div>`).join('')}</div>
    <div class="combo-summary">
      <div class="combo-sum-row"><span>Subtotal</span><span>R$ ${sub.toFixed(2).replace('.',',')}</span></div>
      ${allSelected?`<div class="combo-sum-row save"><span>🎉 Desconto Combo (12%)</span><span>−R$ ${disc.toFixed(2).replace('.',',')}</span></div>`:'<div class="combo-sum-row" style="color:var(--text3)"><span>Selecione os 3 itens para desbloquear o desconto</span><span></span></div>'}
      <div class="combo-sum-row total"><span>Total</span><span style="color:var(--gold-light)">R$ ${total.toFixed(2).replace('.',',')}</span></div>
    </div>
    <button class="combo-cta" onclick="addComboToCart()" ${!allSelected?'disabled':''}>
      ${allSelected?'🛒 Adicionar Combo ao Carrinho':'Selecione os 3 itens para continuar'}
    </button>
  `;
}

function selectCombo(type,id){
  const all=[...Object.values(MENU)].flatMap(c=>c.items);
  comboSelection[type]=all.find(i=>i.id===id)||null;
  renderCombo();
}

function addComboToCart(){
  const {lanche,bebida,adicional}=comboSelection;
  if(!lanche||!bebida||!adicional)return;
  const sub=lanche.price+bebida.price+adicional.price;
  const disc=sub*COMBO_DISCOUNT;
  // Add each item at discounted price (aplicamos desconto no adicional)
  [lanche,bebida,adicional].forEach(item=>{
    const ex=cart.find(x=>x.id===item.id);
    if(ex)ex.qty++;else cart.push({id:item.id,name:item.name,price:item.price,emoji:item.emoji,qty:1});
  });
  discount+=disc;couponCode='COMBO12';
  saveCart();updateCartUI();closeComboModal();
  showToast(`🎉 Combo adicionado! Você economizou R$ ${disc.toFixed(2).replace('.',',')}!`);
  openCart();
}

// ============================================================
// RENDER ENGINE
// ============================================================
function getBadgeClass(b){
  if(!b) return '';
  if(b.includes('VENDIDO')||b.includes('PEDIDO')||b.includes('DESAFIO')) return 'badge badge-hot';
  if(b.includes('NOVIDADE')) return 'badge badge-new';
  if(b.includes('PREMIUM')) return 'badge badge-premium';
  if(b.includes('FAVORITO')) return 'badge badge-fav';
  return 'badge badge-hot';
}

function renderMenu(){
  const container=document.getElementById('cardapio');
  let html='';const chips=[];
  Object.values(MENU).forEach(cat=>{
    chips.push({id:cat.id,label:`${cat.emoji} ${cat.title}`});
    html+=`<section class="section" id="sec-${cat.id}">
      <div class="section-header" data-reveal="fade-left">
        <h2 class="section-title">${cat.emoji} ${cat.title}</h2>
        <div class="section-line"></div>
        <div class="section-count">${cat.items.length} itens</div>
      </div>
      <div class="menu-grid">${cat.items.map(item=>renderCard(item)).join('')}</div>
    </section>`;
  });
  container.innerHTML=html;
  const chipsEl=document.getElementById('cat-chips');
  chipsEl.innerHTML=chips.map((c,i)=>`<button class="cat-chip${i===0?' active':''}" data-target="sec-${c.id}" onclick="scrollToSection('sec-${c.id}',this)">${c.label}</button>`).join('');
  cart.forEach(i=>renderCardControls(i.id));
  initReveal();
}

function renderCard(item){
  const qty=getQty(item.id);
  const isFav=favorites.includes(item.id);
  const pop=Math.floor(Math.random()*60)+10;
  return `<div class="item-card" data-id="${item.id}" onclick="openProductModal(${item.id})" style="cursor:pointer">
    <div class="card-img-wrap">
      <img src="${item.img}" alt="${item.name}" loading="lazy" onerror="this.outerHTML='<div class=\\'card-img-fallback\\'>${item.emoji}</div>'">
      <div class="card-img-overlay"></div>
      ${item.badge?`<div class="card-badges"><span class="${getBadgeClass(item.badge)}">${item.badge}</span></div>`:''}
      <button class="fav-btn${isFav?' active':''}" onclick="toggleFav(event,${item.id},this)">♡</button>
    </div>
    <div class="card-body">
      <div class="card-name">${item.name}</div>
      <div class="card-desc">${item.desc}</div>
      <div class="pop-count">🔥 ${pop} pedidos hoje <div class="pop-bar"><div class="pop-fill" style="width:${Math.min(100,pop*1.5)}%"></div></div></div>
      <div class="card-footer">
        <div class="card-price">R$ ${item.price.toFixed(2).replace('.',',')}</div>
        <div data-card-id="${item.id}" onclick="event.stopPropagation()">
          ${qty===0?`<button class="add-btn" onclick="addItem(${item.id})">Adicionar +</button>`:`<div class="qty-ctrl"><button class="qty-btn" onclick="removeItem(${item.id})">−</button><span class="qty-num">${qty}</span><button class="qty-btn" onclick="addItem(${item.id})">+</button></div>`}
        </div>
      </div>
    </div>
  </div>`;
}

function renderFeatured(){
  const featured=[
    {name:"Caseiro Duplo",price:"R$ 32,00",img:IMGS.caseiro_duplo,id:17},
    {name:"Filé Especial",price:"R$ 28,00",img:IMGS.file_especial,id:15},
    {name:"Caseiro Monster",price:"R$ 45,00",img:IMGS.caseiro_monster,id:20},
    {name:"X-Bacon",price:"R$ 16,00",img:IMGS.x_bacon,id:6}
  ];
  document.getElementById('featured-grid').innerHTML=featured.map(f=>`
    <div class="featured-card" onclick="openProductModal(${f.id})">
      <img src="${f.img}" alt="${f.name}" loading="lazy" onerror="this.style.display='none'">
      <div class="featured-overlay">
        <div class="featured-name">${f.name}</div>
        <div class="featured-price">${f.price}</div>
        <button class="add-btn featured-add" onclick="event.stopPropagation();addItem(${f.id})">Adicionar +</button>
      </div>
    </div>`).join('');
}

function renderReviews(){
  const reviews=[
    {name:"Marcos A.",via:"via iFood",stars:"★★★★★",text:"Melhor hambúrguer da cidade! O Caseiro Duplo é absurdo. Já é meu delivery fixo.",date:"há 2 dias"},
    {name:"Ana C.",via:"via WhatsApp",stars:"★★★★★",text:"Chegou quentinho e super rápido. O Caseiro Smash com pickle é incrível!",date:"há 3 dias"},
    {name:"Pedro L.",via:"via iFood",stars:"★★★★★",text:"Filé com catupiry é outra dimensão 😍 Recomendo demais pra todo mundo.",date:"há 4 dias"},
    {name:"Juliana M.",via:"via WhatsApp",stars:"★★★★½",text:"Nunca vi um X-Bacon tão bem feito. O bacon é crocante e o molho é perfeito.",date:"há 5 dias"},
    {name:"Carlos S.",via:"via iFood",stars:"★★★★★",text:"Atendimento nota 10, lanche nota 10. Parabéns Rebe Lanches!",date:"há 6 dias"},
    {name:"Beatriz F.",via:"via WhatsApp",stars:"★★★★★",text:"O Monster é um desafio real mas vale cada centavo. Fomos em grupo e todos amaram!",date:"há 1 semana"}
  ];
  const colors=["#C8102E","#D4A017","#2ECC71","#3498DB","#9B59B6","#E67E22"];
  document.getElementById('reviews-track').innerHTML=reviews.map((r,i)=>`<div class="review-card"><div class="rev-head"><div class="rev-avatar" style="background:${colors[i]}22;color:${colors[i]}">${r.name[0]}</div><div><div class="rev-name">${r.name}</div><div class="rev-via">${r.via}</div></div></div><div class="rev-stars">${r.stars}</div><div class="rev-text">${r.text}</div><div class="rev-date">${r.date}</div></div>`).join('');
}

// ============================================================
// OPEN/CLOSE CART & CHECKOUT
// ============================================================
function openCart(){document.getElementById('cart-overlay').classList.add('open');document.getElementById('cart-sidebar').classList.add('open');document.body.style.overflow='hidden';renderCartItems();renderCartTotals();}
function closeCart(){document.getElementById('cart-overlay').classList.remove('open');document.getElementById('cart-sidebar').classList.remove('open');document.body.style.overflow='';}
function openCheckout(){if(cart.length===0){showToast('🛒 Adicione itens primeiro!');return;}closeCart();currentStep=1;orderData={delivery:'entrega',payment:'pix'};renderStep();document.getElementById('modal-overlay').classList.add('open');document.body.style.overflow='hidden';}
function closeModal(){document.getElementById('modal-overlay').classList.remove('open');document.body.style.overflow='';}
document.getElementById('modal-overlay').addEventListener('click',function(e){if(e.target===this)closeModal();});

function updateStepBar(){document.querySelectorAll('.step-dot').forEach((d,i)=>{d.className='step-dot';if(i+1<currentStep)d.classList.add('done','active');else if(i+1===currentStep)d.classList.add('active');});}

function renderStep(){
  updateStepBar();
  const body=document.getElementById('modal-body');
  const footer=document.getElementById('modal-footer');
  const titles=['Identificação','Entrega','Pagamento'];
  document.querySelector('.modal-title').textContent=`${titles[currentStep-1]} (${currentStep}/3)`;
  if(currentStep===1){
    body.innerHTML=`<div class="form-field"><label class="form-label">Nome Completo</label><input class="form-input" id="field-name" placeholder="Seu nome" value="${orderData.name||''}"></div><div class="form-field"><label class="form-label">WhatsApp</label><input class="form-input" id="field-phone" placeholder="(00) 00000-0000" value="${orderData.phone||''}" type="tel" maxlength="15"></div>`;
    document.getElementById('field-phone').addEventListener('input',function(){let v=this.value.replace(/\D/g,'');if(v.length<=10)v=v.replace(/(\d{2})(\d{4})(\d*)/,'($1) $2-$3');else v=v.replace(/(\d{2})(\d{5})(\d*)/,'($1) $2-$3');this.value=v;});
    footer.innerHTML=`<button class="btn-back" onclick="closeModal()">Cancelar</button><button class="btn-next" onclick="nextStep()">Próximo →</button>`;
  } else if(currentStep===2){
    body.innerHTML=`<div class="form-field"><label class="form-label">Tipo de Entrega</label><div class="radio-cards"><div class="radio-card${orderData.delivery==='entrega'?' active':''}" onclick="setDelivery('entrega',this)">🚗 Entrega</div><div class="radio-card${orderData.delivery==='retirada'?' active':''}" onclick="setDelivery('retirada',this)">🏃 Retirada</div></div></div><div id="addr-fields" style="${orderData.delivery==='retirada'?'display:none':''}"><div class="form-field"><label class="form-label">Rua e Número</label><input class="form-input" id="field-street" placeholder="Rua X, 123" value="${orderData.street||''}"></div><div class="form-field"><label class="form-label">Bairro</label><input class="form-input" id="field-hood" placeholder="Seu bairro" value="${orderData.neighborhood||''}"></div><div class="form-field"><label class="form-label">Referência</label><input class="form-input" id="field-ref" placeholder="Perto do..." value="${orderData.reference||''}"></div></div>`;
    footer.innerHTML=`<button class="btn-back" onclick="currentStep=1;renderStep()">← Voltar</button><button class="btn-next" onclick="nextStep()">Próximo →</button>`;
  } else if(currentStep===3){
    const sub=getTotal();const tot=Math.max(0,sub-discount);
    body.innerHTML=`<div class="form-field"><label class="form-label">Pagamento</label><div class="pay-cards"><div class="pay-card${orderData.payment==='dinheiro'?' active':''}" onclick="setPayment('dinheiro',this)"><span class="pay-icon">💵</span>Dinheiro</div><div class="pay-card${orderData.payment==='cartao'?' active':''}" onclick="setPayment('cartao',this)"><span class="pay-icon">💳</span>Cartão</div><div class="pay-card${orderData.payment==='pix'?' active':''}" onclick="setPayment('pix',this)"><span class="pay-icon">📱</span>PIX</div></div></div><div id="troco-field" style="${orderData.payment==='dinheiro'?'':'display:none'}"><div class="form-field"><label class="form-label">Troco para quanto?</label><input class="form-input" id="field-troco" placeholder="R$ 0,00" value="${orderData.change||''}"></div></div><div class="order-summary">${cart.map(i=>`<div class="order-summary-item"><span>${i.qty}x ${i.name}</span><span>R$ ${(i.price*i.qty).toFixed(2).replace('.',',')}</span></div>`).join('')}${discount>0?`<div class="order-summary-item" style="color:var(--success)"><span>Desconto</span><span>−R$ ${discount.toFixed(2).replace('.',',')}</span></div>`:''}<div class="order-summary-item total"><span>Total</span><span style="color:var(--gold-light)">R$ ${tot.toFixed(2).replace('.',',')}</span></div></div>`;
    footer.innerHTML=`<button class="btn-back" onclick="currentStep=2;renderStep()">← Voltar</button><button class="btn-wa" onclick="sendWhatsApp()">Enviar no WhatsApp 🚀</button>`;
  }
}

function setDelivery(type,el){orderData.delivery=type;document.querySelectorAll('.radio-card').forEach(c=>c.classList.remove('active'));el.classList.add('active');document.getElementById('addr-fields').style.display=type==='retirada'?'none':'';}
function setPayment(type,el){orderData.payment=type;document.querySelectorAll('.pay-card').forEach(c=>c.classList.remove('active'));el.classList.add('active');const tf=document.getElementById('troco-field');if(tf)tf.style.display=type==='dinheiro'?'':'none';}

function nextStep(){
  if(currentStep===1){
    const name=document.getElementById('field-name')?.value?.trim();const phone=document.getElementById('field-phone')?.value?.trim();
    if(!name){document.getElementById('field-name').classList.add('error');setTimeout(()=>document.getElementById('field-name').classList.remove('error'),1000);return;}
    if(!phone||phone.length<14){document.getElementById('field-phone').classList.add('error');setTimeout(()=>document.getElementById('field-phone').classList.remove('error'),1000);return;}
    orderData.name=name;orderData.phone=phone;
  } else if(currentStep===2){
    if(orderData.delivery==='entrega'){
      const s=document.getElementById('field-street')?.value?.trim();const h=document.getElementById('field-hood')?.value?.trim();
      if(!s){document.getElementById('field-street').classList.add('error');setTimeout(()=>document.getElementById('field-street').classList.remove('error'),1000);return;}
      if(!h){document.getElementById('field-hood').classList.add('error');setTimeout(()=>document.getElementById('field-hood').classList.remove('error'),1000);return;}
      orderData.street=s;orderData.neighborhood=h;orderData.reference=document.getElementById('field-ref')?.value||'';
    }
  }
  currentStep++;renderStep();
}

function sendWhatsApp(){
  const sub=getTotal();const tot=Math.max(0,sub-discount);
  const items=cart.map(i=>`  • ${i.qty}x ${i.name} — R$ ${(i.price*i.qty).toFixed(2).replace('.',',')}`).join('\n');
  const payInfo=orderData.payment==='dinheiro'?`💵 Dinheiro (troco R$ ${orderData.change||'?'})`:orderData.payment==='pix'?'📱 PIX':'💳 Cartão';
  const delInfo=orderData.delivery==='entrega'?`📍 *Entrega:* ${orderData.street}, ${orderData.neighborhood}${orderData.reference?'\n  Ref: '+orderData.reference:''}`:`🏃 *Retirada no local*`;
  const msg=`🍔 *NOVO PEDIDO — REBE LANCHES*\n━━━━━━━━━━━━━━━━━━\n👤 *Cliente:* ${orderData.name}\n📞 *WhatsApp:* ${orderData.phone}\n━━━━━━━━━━━━━━━━━━\n📋 *ITENS:*\n${items}\n━━━━━━━━━━━━━━━━━━\n${discount>0?`💰 Subtotal: R$ ${sub.toFixed(2).replace('.',',')}\n🎟️ Desconto: −R$ ${discount.toFixed(2).replace('.',',')}\n`:''}💵 *TOTAL: R$ ${tot.toFixed(2).replace('.',',')}*\n━━━━━━━━━━━━━━━━━━\n${delInfo}\n━━━━━━━━━━━━━━━━━━\n💳 *Pagamento:* ${payInfo}\n━━━━━━━━━━━━━━━━━━\n⏰ ${new Date().toLocaleTimeString('pt-BR',{hour:'2-digit',minute:'2-digit'})} — via Cardápio Digital Rebe Lanches 🔥`;
  window.open(`https://wa.me/${WHATSAPP}?text=${encodeURIComponent(msg)}`,'_blank');
  cart=[];discount=0;couponCode='';saveCart();updateCartUI();closeModal();
  showToast('✅ Pedido enviado! Obrigado!');
  fireConfetti();
}

// ============================================================
// ANIMATIONS
// ============================================================
function initReveal(){
  const obs=new IntersectionObserver(entries=>{entries.forEach(e=>{if(e.isIntersecting){e.target.classList.add('revealed');obs.unobserve(e.target);}});},{threshold:.12});
  document.querySelectorAll('[data-reveal]').forEach(el=>obs.observe(el));
}
function initCountUp(){
  const obs=new IntersectionObserver(entries=>{entries.forEach(e=>{if(e.isIntersecting){const el=e.target;const target=parseInt(el.dataset.count);if(!target)return;let start=0;const dur=2000;const step=dur/60;const timer=setInterval(()=>{start+=target/(dur/step);if(start>=target){el.textContent=target.toLocaleString('pt-BR');clearInterval(timer);}else el.textContent=Math.floor(start).toLocaleString('pt-BR');},step);obs.unobserve(el);}});},{threshold:.5});
  document.querySelectorAll('[data-count]').forEach(el=>obs.observe(el));
}
function initParticles(){
  const c=document.getElementById('particles');if(!c)return;
  const ctx=c.getContext('2d');const particles=[];
  function resize(){c.width=c.parentElement.offsetWidth;c.height=c.parentElement.offsetHeight;}
  resize();window.addEventListener('resize',resize);
  for(let i=0;i<50;i++)particles.push({x:Math.random()*c.width,y:Math.random()*c.height,r:Math.random()*1.5+.5,vx:(Math.random()-.5)*.3,vy:(Math.random()-.5)*.3,a:Math.random()});
  function draw(){ctx.clearRect(0,0,c.width,c.height);particles.forEach(p=>{p.x+=p.vx;p.y+=p.vy;p.a+=.005;if(p.x<0)p.x=c.width;if(p.x>c.width)p.x=0;if(p.y<0)p.y=c.height;if(p.y>c.height)p.y=0;ctx.beginPath();ctx.arc(p.x,p.y,p.r,0,Math.PI*2);ctx.fillStyle=`rgba(212,160,23,${.3+.2*Math.sin(p.a)})`;ctx.fill();});requestAnimationFrame(draw);}
  draw();
}
function fireConfetti(){
  const colors=['#C8102E','#D4A017','#F2C94C','#2ECC71','#3498DB'];
  for(let i=0;i<40;i++){const el=document.createElement('div');el.style.cssText=`position:fixed;width:8px;height:8px;border-radius:2px;background:${colors[Math.floor(Math.random()*colors.length)]};left:${Math.random()*100}%;top:-10px;z-index:9999;pointer-events:none;animation:conffall ${1+Math.random()*2}s ease-in forwards`;document.body.appendChild(el);setTimeout(()=>el.remove(),3000);}
  const style=document.createElement('style');style.textContent='@keyframes conffall{to{transform:translateY(110vh) rotate(720deg);opacity:0}}';document.head.appendChild(style);
}

// ============================================================
// SCROLL
// ============================================================
window.addEventListener('scroll',()=>{
  const scroll=window.scrollY;const max=document.body.scrollHeight-window.innerHeight;
  document.getElementById('scroll-progress').style.width=(scroll/max*100)+'%';
  document.getElementById('navbar').classList.toggle('scrolled',scroll>80);
  document.querySelectorAll('.section[id^="sec-"]').forEach(sec=>{
    const r=sec.getBoundingClientRect();
    if(r.top<=130&&r.bottom>130){
      document.querySelectorAll('.cat-chip').forEach(c=>c.classList.toggle('active',c.dataset.target===sec.id));
    }
  });
});
function scrollToSection(id,chip){document.querySelectorAll('.cat-chip').forEach(c=>c.classList.remove('active'));if(chip)chip.classList.add('active');document.getElementById(id)?.scrollIntoView({behavior:'smooth',block:'start'});}

// ============================================================
// UPSELL & SOCIAL PROOF
// ============================================================
let upsellShown=false;
function checkUpsell(){
  if(upsellShown)return;
  const hasDrink=cart.some(i=>MENU.bebidas.items.find(b=>b.id===i.id));
  const hasLanche=cart.some(i=>{const f=findItem(i.id);return f&&f.id<28;});
  if(hasLanche&&!hasDrink){setTimeout(()=>{showToast('🥤 Que tal adicionar uma bebida? Ou monte um Combo e economize 12%!');upsellShown=true;},5000);}
}
function startSocialProof(){
  setInterval(()=>{
    const name=FAKE_ORDERS[Math.floor(Math.random()*FAKE_ORDERS.length)];
    const item=FAKE_ITEMS[Math.floor(Math.random()*FAKE_ITEMS.length)];
    showToast(`🔔 ${name} acabou de pedir ${item}`);
  },(45+Math.random()*45)*1000);
}

// ============================================================
// TOAST & FAV
// ============================================================
function showToast(msg){const el=document.createElement('div');el.className='toast';el.textContent=msg;document.getElementById('toast-container').appendChild(el);setTimeout(()=>{el.classList.add('exit');setTimeout(()=>el.remove(),400);},3500);}
function toggleFav(e,id,btn){
  e.stopPropagation();
  if(favorites.includes(id)){favorites=favorites.filter(x=>x!==id);btn.classList.remove('active');btn.textContent='♡';}
  else{favorites.push(id);btn.classList.add('active');btn.textContent='♥';btn.style.transform='scale(1.3)';setTimeout(()=>btn.style.transform='',300);}
  localStorage.setItem('rebe_favs2',JSON.stringify(favorites));
}

// ============================================================
// LOADING
// ============================================================
function initLoading(){
  if(sessionStorage.getItem('rebe_loaded2')){document.getElementById('loading').classList.add('hidden');return;}
  const msgs=['Preparando seu cardápio...','Ingredientes frescos...','Quase pronto...','Pronto! 🔥'];
  let i=0;const interval=setInterval(()=>{i++;if(i<msgs.length)document.getElementById('load-msg').textContent=msgs[i];},700);
  setTimeout(()=>{clearInterval(interval);document.getElementById('loading').classList.add('hidden');sessionStorage.setItem('rebe_loaded2','1');},2600);
}

// ============================================================
// INIT
// ============================================================
document.addEventListener('DOMContentLoaded',()=>{
  initTheme();
  initLoading();
  renderMenu();
  renderFeatured();
  renderReviews();
  updateCartUI();
  initReveal();
  initCountUp();
  initParticles();
  startSocialProof();
  document.addEventListener('keydown',e=>{
    if(e.key==='Escape'){closeCart();closeModal();closeProductModal();closeComboModal();}
  });
});
</script>
</body>
</html>
