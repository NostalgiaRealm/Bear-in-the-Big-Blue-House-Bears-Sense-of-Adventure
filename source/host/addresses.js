// The French EXE is a different link of Stucco. Use the reviewed virtual
// addresses for that executable, never an offset guessed from a nearby hook.
export const frenchBuild=typeof __FRENCH__!=='undefined' && __FRENCH__;
const sites=frenchBuild ? __SITES__ : null;
export function address(english) {
  if(!sites)return english;
  const site=sites[english];
  if(!site)throw Error('Missing French address for '+english.toString(16));
  return site;
}
