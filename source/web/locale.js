// Each tab owns its selection. A preference change in another tab must
// never redirect an active game's writes to the other edition.
const preference='bear.sense.language';
export let french=false, selected=false;
if(typeof window!=='undefined'){
  try{
    const code=window.localStorage.getItem(preference);
    selected=code==='en'||code==='fr';
    french=code==='fr';
  }catch{}
}
export const t=(en,fr)=>french?fr:en;
export const namespace=()=>t('bear.sense.1999.','bear.sense.1999.fr.');

export function chooseLanguage(language){
  selected=true;
  french=language==='fr';
  try{window.localStorage.setItem(preference,t('en','fr'));}catch{}
}

export function localizeCover(){
  const $=id=>document.getElementById(id);
  const language=t('en','fr');
  document.documentElement.lang=language;
  $('lang-'+language).checked=true;
  document.title=t('Bear’s Sense of Adventure','Tibère et la Maison Bleue – Tibère découvre les 5 sens');
  for(const [id,label,title] of [
    ['start',document.title],['screen',document.title],
    ['controls',t('Player controls','Commandes du jeu')],
    ['languages',t('Game language','Langue du jeu')],
    ['entry',t('Guest name','Prénom du joueur')],
    ['preview',t('Print preview','Aperçu avant impression')],
    ['play',t('Play','Jouer')],['help',t('Help','Aide'),t('How to play','Comment jouer')],
    ['keyboard',t('Keyboard','Clavier'),t('Enter your name','Écris ton prénom')],
    ['toolbar',t('Show bottom toolbar','Afficher la barre d’outils')],
    ['settings',t('Settings','Réglages')],['skip',t('Skip','Passer')],
    ['tips',t('How to play','Comment jouer')],
  ]){
    $(id).setAttribute('aria-label',label);
    if($(id).hasAttribute('title'))$(id).title=title||label;
  }
  for(const el of document.querySelectorAll('[data-fr]')){
    el.dataset.en??=el.textContent;
    el.textContent=t(el.dataset.en,el.dataset.fr);
  }
}
